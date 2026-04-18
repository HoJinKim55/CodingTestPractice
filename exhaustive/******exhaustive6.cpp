#include <string>
#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

int cnt = -1;
int answer = 0;
string target = "";
string aeiou = "AEIOU";

void dfs(string word)
{
    cnt++;
    if(word == target)
    {
        answer = cnt;
        return;
    }

    if(word.length() >= 5) return;

    for(int i =0; i<5; i++)
    {
        dfs(word + aeiou[i]);
    }

}

int solution(string word) {
    target = word;
    dfs("");
    return answer;
}

int main()
{
    string test_case = "AAAAE";
    answer = solution(test_case);
    cout << answer << endl;
    return 0;
}