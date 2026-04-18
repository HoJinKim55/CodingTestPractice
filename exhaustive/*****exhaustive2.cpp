#include <iostream>
#include <vector>
#include <math.h>
#include <algorithm>
#include <set>
using namespace std;

bool is_prime(int n)
{
    if(n < 2)
    {
        return false;
    }
    for(int i= 2; i <= sqrt(n); i++)
    {
        if(n % i == 0)
        {
            return false;
        }
        return true;
    }
}


int solution(string numbers)
{
    int answer = 0;
    set<int> ans{};

    do
    {
        string tmp;
        for(int i = 0; i < numbers.size(); ++i)
        {
            tmp += numbers[i];
            if(is_prime(stoi(tmp))) ans.insert(stoi(tmp));
        }
    }
    while(next_permutation(numbers.begin(), numbers.end()));

    answer = ans.size();
    return answer;
}


int main()
{
    string question = "48390";
    int answer = solution(question);
    cout << answer << endl;
    return 0;

}