#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> computer[101];
int answer = 0;
bool visited[101] = {false};
int node, edge;

int dfs(int num)
{
    visited[num] = true;
    int cnt = 1;
    
    for(int i : computer[num])
    {
        if(!visited[i])
        {
            visited[i] = true;
            cnt += dfs(i);
        }
    }
    return cnt;
}


int main()
{

    cin >> node;
    cin >> edge;

    for(int i = 1; i <= edge; i++)
    {
        int num1, num2;
        cin >> num1 >> num2;

        computer[num1].push_back(num2);
        computer[num2].push_back(num1);
    }

    answer = dfs(1) - 1;
    cout << answer;
}