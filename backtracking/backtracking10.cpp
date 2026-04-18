#include <iostream>
#include <vector>


using namespace std;

int n;
int board[20][20];
int arr[20];
int visited[20];

vector<vector<int>> split_team_vec;


void dfs(int cnt, int num)
{

    if(cnt == 2) // 순열
    {
        vector<int> team;
        for(int i =0; i <2; i++)
        {
            cout << arr[i] << " ";
        }
        cout << "\n";

    }

    for(int i = num; i <= n; i++) // 조합
    {
        if(!visited[i])
        {
            visited[i] = true;
            arr[cnt] = i;

            dfs(cnt + 1, num + 1);
            visited[i] = false;
        }
    }
}





int main()
{
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> board[i][j];
        }
    }
    dfs(0, 1);
    return 0;
}