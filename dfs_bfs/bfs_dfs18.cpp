#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int dx[] = {-1, 1, 0 , 0};
int dy[] = {0, 0, -1, 1};
int temp = 0;

int puzzle[3][3];
int truth_map[3][3];
pair<int, int> start_pos;
vector<int> change_value(3, 0);
int answer = - 1;
bool visited[4][4] = {false};


void bfs()
{
    queue<pair<pair<int, int>, pair<int, vector<int>> >> q;
    q.push({start_pos, {0,{}}});
    visited[start_pos.first][start_pos.second] = true;

    while(!q.empty())
    {   
        
        pair<pair<int, int>, pair<int, vector<int>>> package = q.front(); q.pop();

        pair<int, int> pos = package.first;
        pair<int, vector<int>>  move_etc = package.second;
        
        int move_cnt = move_etc.first; //queue 얼마나 돌았는가?
        change_value = move_etc.second; //비꿀대상의 값 -> 바꿀 대상의 좌표는? //이전 좌표, 이전 좌표 

        int cur_x = pos.first; // 0인 좌표
        int cur_y = pos.second; //0인 좌표
        answer = move_cnt;
        if(move_cnt > 0)
        {
            puzzle[cur_x][cur_y] = 0;
            puzzle[change_value[0]][change_value[1]] = change_value[2];
        }
        

        for(int i = 0; i < 4; i++)
        {
            int next_x = cur_x + dx[i];
            int next_y = cur_y + dy[i];

            if(next_x >= 0 && next_y >= 0 && next_x < 3 && next_y < 3
            && truth_map[next_x][next_y] != puzzle[next_x][next_y] && !visited[next_x][next_y])
            {
                visited[next_x][next_y] = true;
                change_value[0] = cur_x;
                change_value[1] = cur_y;
                change_value[2] = puzzle[next_x][next_y];

                q.push({{next_x, next_y}, {move_cnt +1, change_value}});
                
            }
        }
    }

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(truth_map[i][j] != puzzle[i][j])
            {
                cout << -1;
            
                return ;
            
            }
            else
            {
                continue;
            }
        }
    }
    cout << answer;



}


int main()
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            int k;
            cin >> k;
            puzzle[i][j] = k;
            if(puzzle[i][j] == 0)
            {
                start_pos = {i, j};
            }
        }
    }

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            temp += 1;
            truth_map[i][j] = temp;
        }
    }
    
    truth_map[2][2] = 0;

    bfs();
    
}