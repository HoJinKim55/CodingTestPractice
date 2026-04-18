#include<vector>
#include <iostream>
#include <queue>

using namespace std;


int bfs(vector<vector<int>> map)
{
    int answer = 9999;
    int size_x = map.size();
    int size_y = map[0].size();

    int dx[] = {-1, 1 , 0 ,0};
    int dy[] = {0, 0, -1, 1};

    bool visited[100][100] ={false};
    vector<vector<int>> table(size_x, size_x<int>(size_y, 0));

    queue<pair<int, int>> q;

    q.push({0,0});
    table[0][0] = 1;

    while(!q.empty())
    {
        auto [cur_x, cur_y] = q.front(); q.pop();


        for(int i = 0; i < 4; i++)
        {
            int next_x = cur_x + dx[i];
            int next_y = cur_y + dy[i];

            if(!(visited[next_x][next_y]) 
             && next_x >= 0 && next_x < size_x && next_y >= 0 && next_y < size_y 
             && map[next_x][next_y] == 1)
             {
                visited[next_x][next_y] = true;
                q.push({next_x, next_y});
                table[next_x][next_y] = table[cur_x][cur_y] + 1;
             }
        }
    }
    
    if(table[size_x-1][size_y-1] > 0)
    {
        return table[size_x-1][size_y-1];
    }
    else
    {
        return -1;
    }

       
}


int main()
{
    int answer = 0;
    vector<vector<int> > maps = {{1,0,1,1,1},{1,0,1,0,1},{1,0,1,1,1},{1,1,1,0,1},{0,0,0,0,1}};
    answer = bfs(maps);
    cout << answer << endl;
    
    return answer;
}