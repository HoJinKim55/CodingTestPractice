#include <string>
#include <vector>
#include <stack>
#include <iostream>


using namespace std;

bool check(vector<bool> &visited)
{
    int size = visited.size();
    int cnt = 0;
    for(bool value : visited)
    {
        if(value == true) cnt += 1;
    }
    if(size == cnt) return true;
    return false;
}


int dfs(int n, vector<vector<int>> computers)
{
    int answer = 1;
    int size2 = computers[0].size();
    int size1 = computers.size();

    vector<bool> visited(size2,false);
    vector<vector<int>> graph(n);
    stack<int> stk;

    // data change
    for(int i = 0; i < size1; i++)
    {
        for(int j = 0; j < size2; j++)
        {
            if(computers[i][j] == 1)
            {
                graph[i].push_back(j);
            }
        }
    }
    // initial
    stk.push(graph[0][0]);
    

    while(!check(visited))
    {
        int num = stk.top(); stk.pop();

        if(!visited[num])
        {
            visited[num] = true;
            for(int value : graph[num])
            {
                stk.push(value);
            }
        }

        else if(stk.empty())
        {
            
            for(int i = 0; i < size2; i++)
            {
                if(visited[i] == false)
                {
                    stk.push(i);
                    answer++;
                    break;
                }
            }
        }
    }
    return answer;
}

int main()
{
    int answer = 0;
    int n = 3;
    vector<vector<int>> numbers = {{1, 1, 0}, {1, 1, 0}, {0, 0, 1}};
    answer = dfs(n, numbers);

    cout << answer << "\n";
}

// int solution(int n, vector<vector<int>> computers) {
//     int answer = 0;
//     return answer;
// }