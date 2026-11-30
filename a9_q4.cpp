//Dijkstra's Shortest Path Algorithm 
#include <iostream>
using namespace std;
#define INF 99999
#define V 5
void dijkstra(int graph[V][V], int src)
{
    int dist[V];
    bool visited[V];
    for(int i = 0; i < V; i++)
    {
        dist[i] = INF;
        visited[i] = false;
    }
    dist[src] = 0;
    for(int count = 0; count < V - 1; count++)
    {
        int min = INF;
        int u = -1;
        for(int i = 0; i < V; i++)
        {
            if(!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }
        if(u == -1)
            break;
        visited[u] = true;
        for(int v = 0; v < V; v++)
        {
            if(!visited[v] && graph[u][v] != 0 &&
               dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }
    cout << "Vertex\tDistance from Source\n";
    for(int i = 0; i < V; i++)
    {
        cout << i << "\t" << dist[i] << endl;
    }
}
int main()
{
    int graph[V][V] = {
        {0, 10, 0, 5, 0},
        {10, 0, 1, 2, 0},
        {0, 1, 0, 0, 4},
        {5, 2, 0, 0, 3},
        {0, 0, 4, 3, 0}
    };
    int source = 0;
    dijkstra(graph, source);
    return 0;
}
