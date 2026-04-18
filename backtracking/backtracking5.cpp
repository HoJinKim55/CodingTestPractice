#include <iostream>
#include <vector>

using namespace std;

int board[15] = {0};
int n;
int answer = 0;

bool check(int cnt)
{
    for(int i = 0; i < cnt; i++)
    {
        
        if(board[i] == board[cnt])
        {
            return false;
        }

        if(abs(i - cnt) == abs(board[cnt] - board[i]))
        {
            return false;
        }

    }
    return true;
}

void dfs(int cnt)
{
    if(cnt == n)
    {
        answer++;
    }


    for(int i = 0; i < n; i++)
    {
        board[cnt] = i;

        if(check(cnt))
        {
            dfs(cnt+1);
        }
    }
}




int main()
{
    cin >> n;
    dfs(0);
    cout << answer;
    return 0;
}