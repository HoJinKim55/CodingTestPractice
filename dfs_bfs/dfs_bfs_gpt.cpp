#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <set>

using namespace std;

vector<int> dfs(int N, vector<pair<int, int>> &edges, int start)
{
    vector<vector<int>> graph(N+1);

    for(auto &edge : edges)
    {
        graph[edge.first].push_back(edge.second);
        graph[edge.second].push_back(edge.first);
    }

    for(int i = 1; i <= N; i++)
    {
        sort(graph[i].rbegin(), graph[i].rend());
    }

    vector<int> visited_order;
    vector<int> visited(N+1, false);
    stack<int> stk;
    stk.push(start);

    while(!stk.empty())
    {
        int node = stk.top(); stk.pop();
        if(!visited[node])
        {
            visited[node] = true;
            visited_order.push_back(node);
            
            for(int neighbor : graph[node])
            {
                if(!visited[neighbor])
                {
                    stk.push(neighbor);
                }
            }
        }
    }
    
    return visited_order;
}



int main()
{
    int N = 5;
    vector<pair<int, int>> edges = {{1, 2}, {1, 3}, {2, 4}, {3, 5}};
    int start = 1;

    vector<int> result = dfs(N, edges, start);
    for(int node : result)
    {
        cout << node << " ";
    }
    cout << endl;
}