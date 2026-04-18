#include <string>
#include <vector>
#include <stack>
#include <iostream>

using namespace std;

int dfs(vector<int> numbers, int target)
{
    int answer = 0;
    stack<pair<int, int>> stk;
    int n = numbers.size();

    stk.push({0,0});

    while(!stk.empty())
    {
        auto [value, index] =  stk.top(); stk.pop();


        if(index == n)
        {
            if(value == target)
            {
                answer++;
            }
        }

        if(index+1 <= n)
        {
            stk.push({value + numbers[index], index+1});
            stk.push({value - numbers[index], index+1});
        }
    }
    return answer;
}


int main()
{
    vector<int> numbers = {1, 1, 1, 1, 1};
    int target = 3;

    int answer = 0;
    answer = dfs(numbers, target);

    cout << answer << endl;
}

// int solution(vector<int> numbers, int target) {
//     int answer = 0;

//     answer = dfs(numbers, target)
//     return answer;
// }