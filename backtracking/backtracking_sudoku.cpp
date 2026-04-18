#include <iostream>
#include <vector>

using namespace std;


vector<vector<int>> sudoku(9, vector<int>(9));
vector<pair<int, int>> zeropos;
int cnt = 0;
bool is_find = false;

bool check(int x, int y) // zero pos's coordinate
{
    // row 비교
    // col 비교
    for(int i = 0; i < 9; i++)
    {
        if(i != y && sudoku[x][y] == sudoku[x][i])
        return false;

        if(i != x && sudoku[x][y] == sudoku[i][y])
        return false;
    }

    //덩어리 비교
    int tmp_1 = 3 * int(x / 3);
    int tmp_2 = 3 * int(y / 3);

    for(int i = tmp_1; i < tmp_1 +3; i++)
    {
        for(int j = tmp_2; j < tmp_2 + 3; j++)
        {
            if(i != x && j != y)
            {
                if(sudoku[i][j] == sudoku[x][y])
                {
                    return false;
                }
            }
        }
    }
    return true;

}


void solution(int idx)
{
    if(cnt == idx)
    {
        for(int i = 0; i < 9; i++)
        {
            for(int j = 0; j < 9; j++)
            {
                cout << sudoku[i][j] << " ";
            }
            cout << "\n";
        }

        is_find = true;
        return ;
    }

    if(is_find) return ;

    int x = zeropos[idx].first;
    int y = zeropos[idx].second;

    for(int i = 1; i < 10; i++)
    {
        sudoku[x][y] = i;
        if(check(x, y))
        {
            solution(idx+1);
        }
        sudoku[x][y] = 0;
    }

}



int main()
{
    for(int i = 0; i < 9; i++)
    {
        for(int j = 0; j <9; j++)
        {
            cin >> sudoku[i][j];
            if(!sudoku[i][j])
            {
                zeropos.push_back({i, j});
                cnt++;
            }
        }
    }
    solution(0);

}