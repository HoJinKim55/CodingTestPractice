#include <vector>
#include <iostream>
#include <queue>
#include <set>
#include <string>
#include <algorithm>

using namespace std;

vector<string> map;
int n, m;
int answer = 0;
bool visited[100] = {false};
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};


void dfs(int x, int y, int cnt)
{
    answer = max(cnt, answer);

    for(int i = 0; i < 4; i++)
    {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if(nx < 0 || ny < 0 || nx >= n || ny >= m) continue;

        int idx = map[nx][ny] -'A';

        if(!visited[idx])
        {
            visited[idx] = true;
            dfs(nx, ny, cnt + 1);
            visited[idx] = false;
        }
    }

}


int main()
{
    cin >> n >> m;

    for(int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        map.push_back(s);
    }
    int first_idx = map[0][0] - 'A';
    visited[first_idx] = true;
    dfs(0, 0, 0);

    cout << answer +1;


}