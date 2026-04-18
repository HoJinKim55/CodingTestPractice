#include <iostream>
#include <string>
#include <vector>
#include <queue>
#include <cstring>

using namespace std;

pair<int, string> answer;


int D(int number)
{
    if(2 *number > 9999)
    {
        return (2 *number) % 10000;
    }
    else
    {
        return number * 2;
    }
}

int S(int number)
{
    if(number == 0)
    {
        return 9999;
    }
    else
    {
        return number - 1;
    }
}

int L(int number)
{
    string temp = to_string(number);
    string value;
    while(temp.size() < 4) temp = "0" + temp;
    for(int i = 1; i < temp.size(); i++)
    {
        value += temp[i];
    }
    value += temp[0];

    return stoi(value);
}

int R(int number)
{
    string temp = to_string(number);
    int size = temp.size();
    string value;
    while(temp.size() < 4) temp = "0" + temp;
    value += temp[size-1];

    for(int i = 0; i < size - 1; i++)
    {
        value += temp[i];
    }

    return stoi(value);
}

void bfs(int start, int end)
{
    vector<bool> visited(10000, false);
    queue<pair<int, string>> q;
    q.push({start, ""});
    visited[start] = true;

    while(!q.empty())
    {
        pair<int, string> cur = q.front(); q.pop();

        int cur_value = cur.first;
        string cur_state = cur.second;
        visited[cur_value] = true;

        if(cur.first == end)
        {
            answer.first = cur_value;
            answer.second = cur_state;
            break;
        }
        int d = D(cur_value);
        int s = S(cur_value);
        int l = L(cur_value);
        int r = R(cur_value);

        if(!visited[d]) 
        {
            visited[d] = true;
            q.push({d, cur_state+'D'});
        }
        if(!visited[s])
        {
            visited[s] = true;
             q.push({s, cur_state+'S'});
        }
        if(!visited[l]) 
        {
            visited[l] = true;
            q.push({l, cur_state+'L'});
        }
        if(!visited[r])
        {
            visited[r] = true;
            q.push({r, cur_state+'R'});
        } 
    }

}


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<string> print_answer;

    for(int i = 0; i < n; i++)
    {
        int start, end;
        cin >> start >> end;
        bfs(start, end);
        print_answer.push_back(answer.second);
    }

   for(string value : print_answer)
   {
        cout << value << "\n";
   } 

    return 0;
}