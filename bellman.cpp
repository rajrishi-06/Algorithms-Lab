#include <iostream>
#include <vector>
#include <limits>

using namespace std;

struct Edge {
    int src, dest, weight;
};

class Graph {
public:
    int V, E;
    vector<Edge> edges;

    Graph(int V, int E) {
        this->V = V;
        this->E = E;
    }

    void addEdge(int src, int dest, int weight) {
        edges.push_back({src, dest, weight});
    }

    void bellmanFord(int src) {
        vector<int> dist(V, numeric_limits<int>::max());
        dist[src] = 0;
        for (int i = 1; i <= V - 1; i++) {
            for (const auto &edge : edges) {
                if (dist[edge.src] != numeric_limits<int>::max() &&
                    dist[edge.src] + edge.weight < dist[edge.dest]) {
                    dist[edge.dest] = dist[edge.src] + edge.weight;
                }
            }
        }
        for (const auto &edge : edges) {
            if (dist[edge.src] != numeric_limits<int>::max() &&
                dist[edge.src] + edge.weight < dist[edge.dest]) {
                cout << "Graph contains a negative weight cycle" << endl;
                return;
            }
        }
        cout << "Vertex Distance from Source" << endl;
        for (int i = 0; i < V; i++) {
            cout << i << "\t" << (dist[i] == numeric_limits<int>::max() ? "INF" : to_string(dist[i])) << endl;
        }
    }
};

int main() {
    int V = 5, E = 8;
    Graph g(V, E);

    g.addEdge(0, 1, -1);
    g.addEdge(0, 2, 4);
    g.addEdge(1, 2, 3);
    g.addEdge(1, 3, 2);
    g.addEdge(1, 4, 2);
    g.addEdge(3, 2, 5);
    g.addEdge(3, 1, 1);
    g.addEdge(4, 3, -3);

    int source = 0;
    g.bellmanFord(source);

    return 0;
}