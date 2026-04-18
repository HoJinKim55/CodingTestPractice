#include <iostream>
#include <vector>

using namespace std;
int n, m;
int answer[9] = {0};
bool visited[9] = {0};

void dfs(int cnt, int idx)
{


    if(cnt == m)
    {
        for(int i = 0; i < m; i++)
        {
            cout << answer[i] << " ";
        }
        cout << "\n";
        return ;
    }

    for(int i = idx-1; i <= n; i++)
    {
        answer[cnt] = i;
        dfs(cnt+1, i+1);
    }
}





int main()
{
    cin >> n >> m;
    dfs(0, 2);
    return 0;

}