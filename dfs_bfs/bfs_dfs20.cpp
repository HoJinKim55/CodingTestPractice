#include <iostream>
#include <vector>

using namespace std;

int cnt;

void dfs(int node, vector<vector<int>> &graph, vector<bool> visited)
{
    visited[node] = true;
    cnt++;
    for(int neighbor : graph[node])
    {
        if(!visited[neighbor])
        {
            dfs(neighbor, graph, visited);
        }
    }
}

int main()
{
    vector<int> answer;
    int n;
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        int k;
        cin >> k;

        vector<vector<int>> graph(k+1);
        vector<bool> visited(k+1, false);

        for(int j = 1; j <= k; j++)
        {
            int a;
            cin >> a;
            graph[j].push_back(a);
            graph[a].push_back(j);
        }
        cnt = 0;
        dfs(1, graph, visited);
        answer.push_back(cnt);
    }

    for(int value : answer)
    {
        cout << value << "\n";
    }
    return 0;
}