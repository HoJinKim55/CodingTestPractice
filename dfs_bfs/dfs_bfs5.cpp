#include <string>
#include <vector>
#include <iostream>
#include <stack>
#include <unordered_map>
#include <algorithm>

using namespace std;

vector<string> dfs(vector<vector<string>> tickets)
{
    int size = tickets.size();
    vector<string> answer;

    unordered_map<string, vector<string>> m;

    int all_cnt = 0;

    for(int i = 0; i < size; i++)
    {
        m[tickets[i][0]].push_back(tickets[i][1]);
    }
    
    for(auto &pair : m)
    {
        sort(pair.second.rbegin(), pair.second.rend());
    }

    for(auto pair : m)
    {
        all_cnt += pair.second.size();
    }

    stack<string> stk;
    stk.push("ICN");

    while(!stk.empty())
    {
        string value = stk.top(); stk.pop();
        answer.push_back(value);

        if(!(m[value].empty()))
        {
            cnt++;
            stk.push(m[value].back());
            m[value].erase(m[value].end());                
        }
    }
    return answer;

}


int main()
{
    vector<vector<string>> input =


    vector<string> output = dfs(input);

}