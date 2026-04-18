#include <queue>
#include <iostream>
#include <algorithm>
#include <queue>
#include <cstring>

using namespace std;
int map[100][100];
bool visited[100][100] = {false};

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int n;

void bfs(int cnt, pair<int, int> input)
{
    
    queue<pair<int, int>> q;
    q.push(input);


    while(!q.empty())
    {
        pair<int, int> pos = q.front(); q.pop();

        int x = pos.first;
        int y = pos.second;

        for(int i = 0; i < 4; i++)
        {
            int new_x = x +  dx[i];
            int new_y = y + dy[i];

            if(new_x >= 0 && new_y >= 0 && 
            new_x < n && new_y < n && map[new_x][new_y] > 0 &&
             !visited[new_x][new_y])
             {
                visited[new_x][new_y] = true;
                q.push({new_x, new_y});
             }
        }
    }
}


int main()
{
    vector<int> answer;
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int k;
            cin >> k;
            map[i][j] = k;
        }
    }

    for(int thres = 0; thres <= 101; thres++)
    {
        int cnt = 0;
        memset(visited, false, sizeof(visited));
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(map[i][j] <= thres)
                {
                    map[i][j] = 0;
                }
            }
        }

    

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(!visited[i][j] && map[i][j] > 0)
                {
                    bfs(cnt, {i, j});
                    cnt++;
                }
            }
        }
        answer.push_back(cnt);
    }


    cout << *max_element(answer.begin(), answer.end());
    return 0;
}