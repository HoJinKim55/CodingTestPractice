#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
#include <queue>

using namespace std;

vector<vector<int>> makePath(vector<vector<int>> rectangle)
{
    int size = rectangle.size();

    vector<vector<int>> first_rec(50, vector<int>(50, 0));
    for(int i = 0; i < size; i++)
    {
        for(int j = rectangle[i][0]; j <= 2 * rectangle[i][2]; j++)
        {
            for(int k = rectangle[i][1]; k <= 2* rectangle[i][3]; k++)
            {
                first_rec[j][k] = 1;
            }
        }
    }

    for(int i =0; i < size; i++)
    {
        int x1 = rectangle[i][0];
        int y1 = rectangle[i][1];
        int x2 = rectangle[i][2];
        int y2 = rectangle[i][3];

        for(int i = x1 + 1; i < 2 * x2; i++)
        {
            for(int j = y1 + 1; j < 2 * y2; j++)
            {
                first_rec[i][j] = 0;
            }
        }
    }
    return first_rec;
}

int bfs(vector<vector<int>> rectangle, int characterX, int characterY, int itemX, int itemY)
{
    int dx[] = {-1, 1, 0 ,0};
    int dy[] = {0, 0, -1, 1};

    vector<vector<int>> pathRec = makePath(rectangle);
    vector<vector<int>> table(50, vector<int>(50, 0));


    pair<int, int> cur_pos = {characterX, characterY};
    pair<int, int> goal_pos = {2 * itemX, 2* itemY};
    table[characterX][characterY] = 1;

    queue<pair<int, int>> q;
    q.push(cur_pos);

    while(!q.empty())
    {
        auto [cur_x, cur_y] = q.front(); q.pop();

        for(int i = 0; i < 4; i++)
        {
            int next_x = cur_x + dx[i];
            int next_y = cur_y + dy[i];
            if(next_x >= 0 && next_y >= 0 && 
            pathRec[next_x][next_y] == 1 && table[next_x][next_y] == 0)
            {
                q.push({next_x, next_y});
                table[next_x][next_y] = table[cur_x][cur_y] + 1;
            }
        }

    }
    if(table[2 * itemX][2* itemY] > 0)
    {
        return table[2 * itemX][2* itemY] ;
    }
    else
    {
        return -1;
    }
}



int main()
{

    int answer = 0;
    vector<vector<int>> rectangle = {{1,1,7,4},{3,2,5,5},{4,3,6,9},{2,6,8,8}};

    vector<vector<int>> new_rectangle = makePath(rectangle);
    answer = bfs(new_rectangle, 1, 3, 7, 8);

    cout << answer << endl;
    
    return 0;
}


// int bfs()
// {
//     pass;
// }




// int solution(vector<vector<int>> rectangle,
//  int characterX, int characterY, int itemX, int itemY) {
//     int answer = 0;
//     return answer;
// }