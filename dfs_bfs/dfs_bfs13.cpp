#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int subin, goal;
int visited[100001];

vector<pair<int, int>> go(pair<int, int> &cur)
{
    vector<pair<int, int>> next;
    
    next.push_back({cur.first +1, cur.second+1});
    next.push_back({cur.first -1, cur.second+1});
    next.push_back({cur.first * 2, cur.second+1});

    return next;
}



int bfs()
{
    queue<pair<int, int>> q;
    q.push({subin, 0});
    visited[subin] = true;

    while(true)
    {
        pair<int, int> cur_pos = q.front(); q.pop();

        if(cur_pos.first == goal)
        {
            return cur_pos.second;
        }

        vector<pair<int, int>> gogo =  go(cur_pos);

        for(auto pair : gogo)
        {
            if(pair.first >= 0 && pair.first <= 100000 && !visited[pair.first])
            {
                visited[pair.first] = true;
                q.push(pair);
            }
            
        }

    }
    
}


int main()
{
    cin >> subin >> goal;
    cout << bfs();

    return 0;
}