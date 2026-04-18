#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

bool solution(string s)
{
    bool answer;
    int sum = 0;
    int last_index = s.size()-1;

    for(char value : s)
    {
        if(sum > 0)
        {
            return false;
        }
        if(value == '(')
        {
            sum += -1;
        }
        else if(value  ==')')
        {
            sum += 1; 
        }
    }

    if(s[0] == ')') return false;
    else if(s[last_index] == '(') return false; 
    else if(sum == 0) return true;
    else return false;
}


int main()
{
    string case1 = ")()(";
    string case2 = "()()";

    bool answer =  solution(case2);

    cout << answer << "\n";
    return 0;
}