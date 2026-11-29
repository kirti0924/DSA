//Q3(b). Minimum Spanning Tree – Prim's Algorithm

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int V, E;
    cout << "Enter vertices and edges: ";
    cin >> V >> E;

    vector<pair<int,int>> adj[V];

    cout << "Enter u v weight:\n";

    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>> pq;

    vector<bool> visited(V, false);

    pq.push({0, 0});

    int total = 0;
    int count = 0;

    while(!pq.empty()) {
        int weight = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if(visited[node])
            continue;

        visited[node] = true;
        total += weight;
        count++;

        for(auto x : adj[node]) {
            int neighbour = x.first;
            int w = x.second;

            if(!visited[neighbour]) {
                pq.push({w, neighbour});
            }
        }
    }

    if(count != V) {
        cout << "MST does not exist";
    }
    else {
        cout << "Minimum Cost = " << total;
    }
    return 0;
}
