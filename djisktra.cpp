#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

#define INF INT_MAX

typedef pair<int, int> pii;

void dijkstra(int source, vector<vector<pii>> &adj, vector<int> &dist) {
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    dist[source] = 0;
    pq.push({0, source});

    while (!pq.empty()) {
        int u = pq.top().second;
        int d = pq.top().first;
        pq.pop();

        if (d > dist[u]) continue;

        for (auto &edge : adj[u]) {
            int v = edge.first;
            int weight = edge.second;
            
            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }
}

int main() {
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;
    
    vector<vector<pii>> adj(V);
    vector<int> dist(V, INF);
    
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); // Uncomment for undirected graph
    }
    
    int source;
    cout << "Enter source vertex: ";
    cin >> source;
    
    dijkstra(source, adj, dist);
    
    cout << "Shortest distances from source " << source << ":\n";
    for (int i = 0; i < V; i++) {
        cout << "Vertex " << i << " : " << (dist[i] == INF ? -1 : dist[i]) << "\n";
    }
    
    return 0;
}