#include <iostream>
#include <queue>
using namespace std;

class matrix 
{
private:

    int n;
    int** p;

public:

    matrix(int a)
    {
        n = a;
        p = new int* [n];
        for (int i = 0; i < n; i++) 
        {
            p[i] = new int[n];
            for (int j = 0; j < n; j++)
            {
                p[i][j] = 0;
            }
        }
    }

    ~matrix()
    {
        for (int i = 0; i < n; i++)
        {
            delete[] p[i];
        }
        delete[] p;
    }

    void intialize()
    {
        int temp[5][5] = 
        {   {0, 0, 0, 0, 0},
            {0, 0, 1, 0, 0},
            {1, 0, 0, 0, 1},
            {0, 1, 0, 0, 1},
            {1, 0, 0, 0, 0} 
        };
        for (int i = 0; i < n; i++) 
        {
            for (int j = 0; j < n; j++)
            {
                p[i][j] = temp[i][j];
            }
        }
    }
    void intialize_user()
    {
        cout << "Enter the adjacency matrix (" << n << "x" << n << "):\n";
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++) 
            {
                cin >> p[i][j];
          
            }
        }
    }
    void intialize_user1()
    {
        cout << "Enter the adjacency matrix (" << n << "x" << n << ") row by row:\n";
        for (int i = 0; i < n; i++)
        {
            cout << "Row " << i << ": " << endl;
            for (int j = 0; j < n; j++) 
            {
                cin >> p[i][j];

                while (p[i][j] != 0 && p[i][j] != 1)
                {
                    cout << "Invalid input please Enter 0 or 1: " << endl;
                    cin >> p[i][j];
                }
            }
        }
    }

    void print() 
    {
        cout << "Graph adjacency matrix:\n";
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++) 
            {
                cout << p[i][j] << " ";
            }
            cout << endl;
        }
    }

    int count_edges() 
    {
        int count = 0;
        for (int i = 0; i < n; i++) 
        {
            for (int j = 0; j < n; j++)
            {
                if (p[i][j] == 1)
                count++;
            }
        }
        return count;
    }

    int outdegree(int r) 
    {
        int count = 0;
        for (int j = 0; j < n; j++) 
        {
            if (p[r][j] == 1)
            count++;
        }
        return count;
    }

    int indegree(int c)
    {
        int count = 0;
        for (int i = 0; i < n; i++) 
        {
            if (p[i][c] == 1)
            count++;
        }
        return count;
    }

    int find_edge(int r, int c)
    {
        return p[r][c];
    }

    void topological()
    {
        queue<int> q;
        int* indegre = new int[n];

        for (int i = 0; i < n; i++)
        {
            indegre[i] = indegree(i);
            if (indegre[i] == 0)
            {
                q.push(i);
            }
        }

        cout << "One possible topological order: ";
        while (!q.empty()) 
        {
            int e = q.front();
            q.pop();
            cout << e << " ";

            for (int v = 0; v < n; v++)
            {
                if (find_edge(e, v)) 
                {
                    indegre[v]--;
                    if (indegre[v] == 0)
                    {
                        q.push(v);
                    }
                }
            }
        }
        cout << endl;
        delete[] indegre;
    }
};

int main()
{
   
    int n;
    cout << "Enter the number of nodes: ";
    cin >> n;
   
    matrix g(n);
    g.intialize_user();

    g.print();
    cout << "Number of edges: " << g.count_edges() << endl;
    g.topological();

    return 0;
}
