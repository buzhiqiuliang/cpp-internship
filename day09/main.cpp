#include "Tickets.h"
#include <initializer_list>
#include <iostream>

int main(){
    for(int stock : {100,1,0}){
        const int total =SellTickets(stock);
        std::cout<<"stock="<<stock<<" sold="<<total<<'\n';
        if(total!=stock) return 1;
    }
    return 0;
}