#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

int n, m, v;

vector<int> vec[100001];
int arr[100001];
bool visited[100001] = {false};
vector<int> answer_dfs;
vector<int> answer_bfs;

void dfs(int value)
{

    if(!visited[value])
    {
        answer_dfs.push_back(value);
        visited[value] = true;
        for(int val : vec[value])
        {
            dfs(val);
        }
    }
}


void bfs(int value)
{
    bool visited_[100001] = {false};
    queue<int> q;
    q.push(value);
    visited_[value] = true;

    while(!q.empty())
    {
        int val = q.front(); q.pop();
        answer_bfs.push_back(val);


        for(int number : vec[val])
        {
            if(!visited_[number])
            {
                visited_[number] = true;
                q.push(number);
            }
        }
    }

}

int main()
{
    
    cin >> n >> m >> v;

    for(int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        vec[a].push_back(b);
        vec[b].push_back(a);
    }
    for(int i = 0; i < m; i++)
    {
        sort(vec[i].begin(), vec[i].end());
    }
    dfs(v);
    bfs(v);

    for(int i = 0; i < answer_dfs.size(); i++)
    {
        cout << answer_dfs[i] << " ";
    }

    cout << "\n";    
    
    for(int i = 0; i < answer_bfs.size(); i++)
    {
        cout << answer_bfs[i] << " ";
    }


    return 0;
}