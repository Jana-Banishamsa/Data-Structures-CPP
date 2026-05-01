#include <iostream>
#include <vector>
using namespace std;

struct Edge 
{
    int SRC, Dest, Weight;
};

int findtheParent(int node, vector<int>& parent)
{
    if (parent[node] == node)
        return node;
    return findtheParent(parent[node], parent);
}

void theunionSets(int R, int v, vector<int>& Parent) 
{
    int rootU = findtheParent(R, Parent);
    int rootV = findtheParent(v, Parent);
    if (rootU != rootV)
    {
        Parent[rootV] = rootU;
    }
}

void SortEdges(vector<Edge>& Edges)
{
    int n = Edges.size();
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++) 
        {
            if (Edges[j].Weight > Edges[j + 1].Weight) 
            {
                swap(Edges[j], Edges[j + 1]);
            }
        }
    }
}


void kruskal(int V, vector<Edge>& Edges) 
{
    
    SortEdges(Edges);
    vector<int> parent(V);
    for (int i = 0; i < V; i++)
        parent[i] = i;
    vector<Edge> mst;
    int totalWeight = 0;
    for (int i = 0; i < Edges.size(); i++)
    {
        Edge edge = Edges[i];
        if (findtheParent(edge.SRC, parent) != findtheParent(edge.Dest, parent)) 
        {
            theunionSets(edge.SRC, edge.Dest, parent);
            mst.push_back(edge);
            totalWeight += edge.Weight;
        }
    }
    cout << "Edges in MST:" << endl;

    for (int i = 0; i < mst.size(); i++)
    {
        cout << "(" << mst[i].SRC << "," << mst[i].Dest << ")" << " = " << mst[i].Weight << endl;
    }
    cout << "Total weight of MST:" << totalWeight << endl;
}

int main() 
{
    int V = 4;
    vector<Edge> Edges =
    {
         {0, 1, 10},
         {0, 2, 6},
         {0, 3, 5},
         {1, 3, 15},
         {2, 3, 4}
    };
    kruskal(V, Edges);

    return 0;
}

