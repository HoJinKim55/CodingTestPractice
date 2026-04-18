#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <string>


using namespace std;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};
int n, m;
int map[100][100];
bool visited[100][100];
int cnt = 0;

int bfs()
{
    queue<pair<int, int>> q;
    q.push({0,0});

    visited[0][0] = true;

    while(!q.empty())
    {
        auto [x, y] = q.front(); q.pop();

        if(x == n -1 && y == m -1)
        {
            return map[x][y];
        }

        for(int i = 0; i < 4; i++)
        {
            int new_x = x + dx[i];
            int new_y = y + dy[i];

            if(new_x >= 0 && new_y >= 0 && new_x < n &&
             new_y < m && map[new_x][new_y] != 0 && !visited[new_x][new_y])
            {
                visited[new_x][new_y] = true;
                map[new_x][new_y] = map[x][y] + 1;
                q.push({new_x, new_y});
    
            }
        }

    }
}



int main()
{
    cin >> n >> m;

    for(int i = 0; i < n; i++)
    {
        string a;
        cin >> a;
        for(int j = 0; j < a.size(); j++)
        {
            map[i][j] = (int)(a[j]- '0');
        }
    }


    cout << bfs();



    return 0;
}