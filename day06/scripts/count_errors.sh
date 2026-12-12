if [[ $# -ne 1 ]]; then
  # 如果没传文件名或传多了，把正确用法提示输出到标准错误流 (>&2)，并返回状态码 2
  echo 'Usage: count_errors.sh LOGFILE' >&2
  exit 2
fi
# 2. 把第 1 个命令行参数 ($1) 赋值给变量 log
log=$1

# 3. 检查 log 是否不是普通文件 (! -f) 或者不可读 (! -r)
if [[ ! -f "$log" || ! -r "$log" ]]; then
  # 文件不存在或没权限读，打印报错信息并返回状态码 1
  printf 'Cannot read log: %s\n' "$log" >&2
  exit 1
fi

# 4. 核心统计：用 awk 逐行扫描文件
# LC_ALL=C：强制按纯 ASCII 字节处理，跳过多语言编码解析，速度最快
# index($0, "ERROR")：只要当前整行 ($0) 里出现过 "ERROR"（无论出现几次），计数器 ++n 就只加 1
# END { print n + 0 }：读完所有行后打印总数（+ 0 是为了保证空文件时打印数字 0 而不是空白）
LC_ALL=C awk 'index($0, "ERROR") { ++n } END { print n + 0 }' < "$log"
