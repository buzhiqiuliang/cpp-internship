#include "Graph.h"
#include<queue>

Graph::Graph(int vertex_count) : neighbors_(vertex_count){}

void Graph::AddEdge(int from,int to){
    neighbors_[from].push_back(to);
}

int Graph::ShortestDistance(int start,int target) const{
    std::vector<int> distance(neighbors_.size(),-1);
    std::queue<int> pending;

    distance[start] = 0;
    pending.push(start);

    while(pending.size()){
        const int current = pending.front();
        pending.pop();
        if(current==target) return distance[target];
        for(int next : neighbors_[current]){
            if(distance[next]==-1){
                distance[next]=distance[current]+1;
                pending.push(next);
            }
        }
    }

    return -1;
}