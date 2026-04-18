#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>


using namespace std;

int n;
int map[25][25];
int visited[25][25] = {0};
vector<pair<int, int>> possible_pos;
int apt_number = 0;



int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

void bfs(int apt_number, int index)
{
    queue<pair<int, int>> q;
    pair<int, int>  first_pos = possible_pos[index];
    int x = first_pos.first;
    int y = first_pos.second;

    q.push({x, y});
    visited[x][y] = apt_number;
    int temp = 0;


    while(!q.empty())
    {
        pair<int, int> pos = q.front(); q.pop();

        int cur_x = pos.first;
        int cur_y = pos.second;

        for(int i = 0; i < 4; i++)
        {
            int new_x = cur_x + dx[i];
            int new_y = cur_y + dy[i];

            if(new_x >= 0 && new_y >= 0 && new_x < n && new_y < n
            && visited[new_x][new_y] == 0 && map[new_x][new_y] == 1)
            {
                visited[new_x][new_y] = apt_number;
                q.push({new_x, new_y});
            }
        }


    }

}


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        string a;
        cin >> a;
        for(int j = 0; j < n; j++)
        {
            map[i][j] = a[j] - '0';
            if(map[i][j] == 1)
            {
                possible_pos.push_back({i, j});
            }
        }
    }

    for(int i = 0; i < possible_pos.size(); i++)
    {
            if(visited[possible_pos[i].first][possible_pos[i].second] == 0 && map[possible_pos[i].first][possible_pos[i].second] == 1)
            {
                apt_number++;
                bfs(apt_number, i);                
            }
    }

    cout << apt_number << "\n";

    vector<int> answer;

    for(int number = 1; number <= apt_number; number++)
    {
        int temp = 0;
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(number == visited[i][j]) temp++;
            }
        }
        answer.push_back(temp);
        
    }

    sort(answer.begin(), answer.end());

    for(int value : answer)
    {
        cout << value << "\n";
    }






    return 0;
}