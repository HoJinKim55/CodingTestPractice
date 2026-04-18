#include <iostream>
#include <vector>
#include <stack>


using namespace std;

vector<vector<bool>> changBoardState(vector<int> n, vector<vector<bool>> visited)
{
    int size = visited.size();
    vector<vector<bool>> new_visited = visited; 

    for(int i = 0; i < size; i++)
    {
        new_visited[n[0]][i] = false;
        new_visited[i][n[1]] = false;

        if(n[0] + i < size && n[1] + i < size)
        {
            new_visited[n[0]+i][n[1]+i] = false;
        }

        if(n[0] - i >= 0 && n[1] - i >= 0)
        {
            new_visited[n[0]-i][n[1]-i] = false;
        }

        if(n[0] + i < size && n[1] - i >= 0)
        {
            new_visited[n[0]+i][n[1]-i] = false;
        }

        if(n[0] - i >= 0 && n[1] + i < size)
        {
            new_visited[n[0]-i][n[1]+i] = false;
        }


    }
    return new_visited;
}

vector<vector<int>> findBoardPos(vector<vector<bool>> visited, vector<int> cur_pos)
{
    vector<vector<int>> pos;
    int size = visited.size();

    for(int i = 0; i <size; i++)
    {
        for(int j = 0; j < size; j++)
        {
            if(visited[i][j] == true)
            {
                pos.push_back({i, j, cur_pos[2]+1});
            }
        }
    }

    return pos;
}


int bfs(int n)
{
    int answer = 0;
    vector<vector<bool>> visited(n, vector<bool>(n, true));

    stack<pair<vector<int>, vector<vector<bool>>>> stk;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            vector<int> first_pos = {i, j, 1};
            vector<vector<bool>> first_baord = changBoardState(first_pos, visited);
            stk.push({first_pos, first_baord});
        }
    }

    while(!stk.empty())
    {
        auto [pos, board] = stk.top(); stk.pop();

        if(pos[2] == n) 
        {
            answer++;
            continue;
        }


        vector<vector<int>> next_pos_arr = findBoardPos(board, pos);



        for(vector<int> &next_pos : next_pos_arr)
        {
            vector<vector<bool>> next_board = changBoardState(next_pos, board);
            stk.push({next_pos, next_board});
        }
    }
    return answer;
}




int main()
{
    int n, answer;
    cin >> n;

    answer = bfs(n);

    cout << answer << "\n";

    return 0;
}