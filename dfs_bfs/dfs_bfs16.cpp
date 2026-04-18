#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;


vector<pair<int, int>> move_ = {
{1, 0}, {0, 1}, {-1, 0}, {0, -1}, 
{-2, -1}, {-1, -2}, {2, 1}, {1, 2},
{-1, 2}, {-2, 1}, {1, -2}, {2, -1}};

int k, row, col;
int answer = -1;
int map[200][200];
bool visited[200][200][31] = {false};

void bfs()
{
    queue<pair < pair<int, int>, pair<int, int> > > q;
    q.push({{0, 0}, {k, 0}});
    visited[0][0][k] = true;

    while(!q.empty())
    {
        pair<pair<int, int>, pair<int, int>> cur = q.front(); q.pop();

        pair<int, int> pos = cur.first;
        pair<int ,int> etc = cur.second;

        int like_horse = etc.first;
        int cnt = etc.second;

        int cur_x = pos.first;
        int cur_y = pos.second;

        if(cur_x == col - 1 && cur_y == row - 1)
        {
            answer = cnt;
            return ;
        }

        for(int i = 0; i < move_.size(); i++)
        {
            int next_x = cur_x + move_[i].first;
            int next_y = cur_y + move_[i].second;

            if(i > 3 && like_horse > 0 && next_x >= 0 && next_y >= 0 && next_x < col && next_y < row &&
            !visited[next_x][next_y][like_horse - 1] && map[next_x][next_y] != 1 )
            {
                q.push({{cur_x + move_[i].first, cur_y + move_[i].second}, {like_horse - 1, cnt+1}});
                visited[cur_x + move_[i].first][cur_y + move_[i].second][like_horse -1] = true;
            }
            
            else if(i <= 3 && next_x >= 0 && next_y >= 0 && next_x < col && next_y < row &&
            !visited[next_x][next_y][like_horse] && map[next_x][next_y] != 1 )
            {
                q.push({{cur_x + move_[i].first, cur_y + move_[i].second}, {like_horse, cnt+1}});
                visited[cur_x + move_[i].first][cur_y + move_[i].second][like_horse] = true;
            }
        }
        
    }
}



int main()
{

    cin >> k;
    cin >> row >> col;

    for(int i = 0; i < col; i++)
    {
        for(int j = 0; j < row; j++)
        {
            int p;
            cin >> p;
            map[i][j] = p;
        }
    }

    bfs();
    cout << answer;
    return 0;
}