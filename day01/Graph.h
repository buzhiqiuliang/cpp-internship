#ifndef DAY01_GRAPH_H
#define DAY01_GRAPH_H

#include<vector>

class Graph{
    public:
      explicit Graph(int vertex_count);
      void AddEdge(int from,int to);
      int ShortestDistance(int start,int tagert) const;

    private:
      std::vector<std::vector<int>> neighbors_;
};

#endif