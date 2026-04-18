#include <vector>
#include <iostream>
#include <cstring>

using namespace std;

int node, edge;
vector<pair<int, int>> answer;
bool visited[1001] = {false};
vector<vector<int>> people(100+1, vector<int>(100+1, 0));
int cnt_r = 0;

int dfs(int man, int cnt)
{
    cnt_r = max(cnt, cnt_r);
    for(int k : people[man])
    {
        if(!visited[k])
        {
            visited[k] = true;
            dfs(k, cnt+1);
        }
    }
}

int main()
{
    cin >> node >> edge;

    for(int i = 0; i < edge; i++)
    {
        int n, m;
        cin >> n >> m;
        people[n].push_back(m);
        people[m].push_back(n);
    }

    for(int i = 1; i <= node; i++)
    {
        memset(visited, false, sizeof(visited));

        visited[i] = true;
        dfs(i, 0);
        answer.push_back({i, cnt_r});
        cout << cnt_r;
        cnt_r = 0;
    }

}