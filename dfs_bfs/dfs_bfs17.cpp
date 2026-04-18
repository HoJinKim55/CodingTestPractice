#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;


int row, col;
bool visited[1000][1000] = {false};
int map[1000][1000];

int dx[] = {-1, 1, 0 ,0};
int dy[] = {0, 0, -1, 1};

vector<pair<int, int>> start_pos;

int answer = 0;
int cnt_truth = 0;

void bfs()
{
    queue<pair<pair<int, int>, int>> q;
    for(int i = 0; i < start_pos.size(); i++)
    {
        q.push({start_pos[i], 0});
        visited[start_pos[i].first][start_pos[i].second] = true;
    }
    int cnt = start_pos.size();

    while(!q.empty())
    {
        pair<pair<int, int>, int> package = q.front(); q.pop();

        pair<int, int> pos = package.first;
        int day = package.second;

        int cur_x = pos.first;
        int cur_y = pos.second;

        for(int i = 0; i < 4; i++)
        {
            int next_x = cur_x + dx[i];
            int next_y = cur_y + dy[i];

            if(next_x >= 0 && next_y >= 0 && next_x < row && next_y < col
            && !visited[next_x][next_y] && map[next_x][next_y] == 0)
            {
                visited[next_x][next_y] = true;
                cnt = cnt + 1;
                q.push({{next_x, next_y}, day+1});
                answer = day + 1;
            }
        }
    }
    
    if (cnt != cnt_truth) 
    {
        answer = -1;
    }
}

int main()
{
    cin >> col >> row;

    for(int i = 0; i < row; i++)
    {
        for(int j = 0; j < col; j++)
        {
            int value;
            cin >> value;
            map[i][j] = value;

            if(map[i][j] == 1)
            {
                start_pos.push_back({i,j});
            }
            if(map[i][j] == 1 || map[i][j] == 0)
            {
                cnt_truth++;
            }
        }
    }

    bfs();

    cout << answer;

    return 0;
}