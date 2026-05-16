#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Graph {
    int V;
    vector<pair<int, pair<int, int> > > edges;

public:
    Graph(int vertices) {
        V = vertices;
    }

    void addEdge(int u, int v, int weight) {
        edges.push_back( {weight, {u, v}} );
    }
    int findParent(vector<int>& parent, int node) {
        if (parent[node] == node)
            return node;
        return parent[node] = findParent(parent, parent[node]);
    }

    void unionSets(vector<int>& parent, vector<int>& rank, int u, int v) {
        int rootU = findParent(parent, u);
        int rootV = findParent(parent, v);

        if (rootU != rootV) {
            if (rank[rootU] > rank[rootV])
                parent[rootV] = rootU;
            else if (rank[rootU] < rank[rootV])
                parent[rootU] = rootV;
            else {
                parent[rootV] = rootU;
                rank[rootU]++;
            }
        }
    }

    void kruskalMST() {
        sort(edges.begin(), edges.end());

        vector<int> parent(V);
        vector<int> rank(V, 0);
        for (int i = 0; i < V; i++)
            parent[i] = i; 

        vector<pair<int, pair<int, int> > > mst;
        int mstWeight = 0;

        for (auto edge : edges) {
            int weight = edge.first;
            int u = edge.second.first;
            int v = edge.second.second;

            if (findParent(parent, u) != findParent(parent, v)) {
                mst.push_back(edge);
                mstWeight += weight;
                unionSets(parent, rank, u, v);
            }
        }

        // Print MST
        cout << "Minimum Spanning Tree (MST):\n";
        for (auto edge : mst)
            cout << edge.second.first << " - " << edge.second.second << " (weight: " << edge.first << ")\n";

        cout << "Total MST Weight: " << mstWeight << endl;
    }
};

int main() {
    Graph g(5);
    g.addEdge(0, 1, 2);
    g.addEdge(0, 3, 6);
    g.addEdge(1, 2, 3);
    g.addEdge(1, 3, 8);
    g.addEdge(1, 4, 5);
    g.addEdge(2, 4, 7);
    g.addEdge(3, 4, 9);
    g.kruskalMST();

    return 0;
}