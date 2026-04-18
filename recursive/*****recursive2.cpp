#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int solution(int number)
{
    if(number == 0) return 0;
    if(number == 1) return 1;
    
    return solution(number-1) + solution(number-2);

}



int main()
{
    int input = 0;
    int answer = 0;
    cin >> input;
    answer = solution(input);

    cout << answer << endl;

    return 0;

}