#include <iostream>
#include <vector>
#include <algorithm>
#include <string.h>

using namespace std;


int map[100][100];
bool visited[100000] = {false};
int n;

int dfs(pair<int, int> pos, int cost, pair<int, int> first_pos, int first_cost)
{
    int x = pos.first; // start
    int y = pos.second; // end
    if(pos.first == first_pos.first && pos.second == first_pos.first && cost > first_cost)
    {
        return cost;
    }

    for(int i = 0; i < n; i++)
    {
        visited[i] = true; 
        dfs({y, i}, cost + map[y][i], first_pos, first_cost);
        visited[i] = false; 
\
    }
    return -1;

}


int main()
{
    cin >> n;
    vector<int> answer;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int cost;
            cin >> cost;
            map[i][j] = cost;
        }
    }

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            memset(visited, false, sizeof(visited));
            int result_cost = 0;
            result_cost = dfs({i, j}, map[i][j], {i, j}, map[i][j]);
            if(result_cost > 0)
            {
                answer.push_back(result_cost);
            }
        }
    }

    return 0;
}