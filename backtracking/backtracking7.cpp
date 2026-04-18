#include <vector>
#include <iostream>

using namespace std;
bool flag = false;
int board[9][9];
vector<pair<int, int>> zero_pos;

bool check(int x, int y)
{
    for(int i = 0; i < 9; i++)
    {

        if(i != y && board[x][y] == board[x][i])
        {
            return false;
        }

        if( i != x && board[x][y] == board[i][y])
        {
            return false;
        }

    }

    int index_x = 3 * int(x / 3);
    int index_y = 3 * int(y / 3);

    for(int i = index_x; i < index_x + 3; i++)
    {
        for(int j = index_y; j < index_y + 3; j++)
        {
            if(i != x && j != y && board[x][y] == board[i][j])
            {
                return false;
            }
        }
    }

    return true;
    
}

void sudoku(int cnt)
{

    if(cnt == zero_pos.size())
    {
        for(int i = 0; i < 9; i++)
        {
            for(int j = 0; j < 9; j++)
            {
                cout << board[i][j] << " ";
            }
            cout << "\n";
            
        }
        flag = true;
        return;
    }
    if(flag) return;

    int x = zero_pos[cnt].first;
    int y = zero_pos[cnt].second;

    for(int i = 1; i <= 9; i++)
    {
        board[x][y] = i; // scalar
        if(check(x, y))
        {
            sudoku(cnt+1);
        }
        board[x][y] = 0; 
    }
}


int main()
{
    for(int i = 0; i < 9; i++)
    {
        for(int j = 0; j < 9; j++)
        {
            cin >> board[i][j];
            if(board[i][j] == 0)
            {
                zero_pos.push_back({i, j});
            }
        }
    }

    sudoku(0);


    return 0;
}