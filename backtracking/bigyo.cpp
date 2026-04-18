#include <iostream>
#include <vector>
#include <stack>

using namespace std;

// 위치에 퀸을 놓았을 때 공격받는 위치를 false로 바꿔줌
vector<vector<bool>> changBoardState(vector<int> n, const vector<vector<bool>>& visited)
{
    int size = visited.size();
    vector<vector<bool>> new_visited = visited; // 복사 필요!

    for(int i = 0; i < size; i++)
    {
        new_visited[n[0]][i] = false;
        new_visited[i][n[1]] = false;

        if(n[0] + i < size && n[1] + i < size)
            new_visited[n[0]+i][n[1]+i] = false;

        if(n[0] - i >= 0 && n[1] - i >= 0)
            new_visited[n[0]-i][n[1]-i] = false;

        if(n[0] + i < size && n[1] - i >= 0)
            new_visited[n[0]+i][n[1]-i] = false;

        if(n[0] - i >= 0 && n[1] + i < size)
            new_visited[n[0]-i][n[1]+i] = false;
    }

    return new_visited;
}

// 다음 퀸을 놓을 수 있는 위치 리스트를 찾음
vector<vector<int>> findBoardPos(const vector<vector<bool>>& visited, int depth)
{
    vector<vector<int>> pos;
    int size = visited.size();

    // 현재 depth(행)에 대해 가능한 열 탐색
    for(int j = 0; j < size; j++)
    {
        if(visited[depth][j])
        {
            pos.push_back({depth, j, depth + 1});
        }
    }

    return pos;
}

// DFS using stack
int bfs(int n)
{
    int answer = 0;
    vector<vector<bool>> visited(n, vector<bool>(n, true));

    stack<pair<vector<int>, vector<vector<bool>>>> stk;

    // 첫 행(depth=0)에 가능한 모든 위치에서 시작
    for(int j = 0; j < n; j++)
    {
        vector<int> first_pos = {0, j, 1}; // {row, col, depth}
        vector<vector<bool>> first_board = changBoardState(first_pos, visited);
        stk.push({first_pos, first_board});
    }

    while(!stk.empty())
    {
        auto [pos, board] = stk.top(); stk.pop();

        if(pos[2] == n)
        {
            answer++;
            continue;
        }

        // 다음 가능한 위치 리스트
        vector<vector<int>> next_pos_arr = findBoardPos(board, pos[2]);

        for(const vector<int>& next_pos : next_pos_arr)
        {
            vector<vector<bool>> next_board = changBoardState(next_pos, board);
            stk.push({next_pos, next_board});
        }
    }

    return answer;
}

int main()
{
    int n;
    cin >> n;

    int answer = bfs(n);
    cout << answer << "\n";

    return 0;
}
