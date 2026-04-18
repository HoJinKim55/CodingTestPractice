#include <string>
#include <vector>
#include <stack>
#include <iostream>

using namespace std;


bool is_diff(string s1, string s2)
{
    int cnt = 0;
    for(int i = 0; i < s1.size(); i++)
    {
        if(s1[i] != s2[i]) cnt++;
    }
    if(cnt == 1) return true;
    else return false;
}

int dfs(string begin, string target, vector<string> words)
{
    int answer = 0;
    int n = words.size();
    vector<bool> visited(n, false);
    
    stack<string> stk;

    stk.push(begin);

    while(!stk.empty())
    {
        string node = stk.top(); stk.pop();

        if(node == target)
        {
            return answer;
        }


        for(int i = 0; i < n; i++)
        {
            if(visited[i] == false && is_diff(node, words[i]))
            {
                visited[i] = true;
                stk.push(words[i]);
                answer++;
            }
        }
    }
    return 0;



}


int solution(string begin, string target, vector<string> words) {
    int answer = 0;
    answer = dfs(begin, target, words);
    return answer;
}

int main()
{
    string begin = "AAAA";
    string target = "AABB";

    vector<string> words = {"AABA", "AABB"};

    int sol = 0;

    sol = solution(begin, target, words);
    cout << sol;
    return 0;
}