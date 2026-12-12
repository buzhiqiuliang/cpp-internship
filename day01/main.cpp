#include "Graph.h"
#include<iostream>

int main(){
    int vertex_count,edge_count,start,target;
    if(!(std::cin>>vertex_count>>edge_count>>start>>target)) return 1;

    Graph graph(vertex_count);

    for(int i=0;i<edge_count;i++){
        int from,to;
        if(!(std::cin>>from>>to)) return 1;
        graph.AddEdge(from,to);
    }

    std::cout<<graph.ShortestDistance(start,target)<<'\n';
    return 0;
}