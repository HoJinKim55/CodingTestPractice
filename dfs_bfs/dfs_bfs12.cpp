#include <vector>
#include <iostream>

using namespace std;

bool visited[10000] = {false};
vector<int> arr[500000];
int cnt = 0;

void dfs(int value)
{
    visited[value] = true;
    
    for(int num : arr[value])
    {
        if(!visited[num])
        {
            visited[num] = true;
            dfs(num);
        }
    }
}


int main()
{
    int n, m;
    cin >> n >> m;

    for(int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        arr[a].push_back(b);
        arr[b].push_back(a);
    }

    for(int i = 1; i <= n; i++)
    {
        if(!visited[i])
        {
            dfs(i);
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}