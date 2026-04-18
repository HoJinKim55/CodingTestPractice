#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
// y : 1 -> b 8
// y : 2 -> b 10
// y : 3 -> b 12

using namespace std;


vector<int> solution(int brown, int yellow)
{
    int width = 0;
    int height = 0;
    int sum = brown + yellow;
    int index = 0;

    vector<vector<int>> candi;

    for(int i = 1; i <= sum; i++)
    {
        if(sum % i == 0)
        {
            height = i;
            width = sum / i;
            candi.push_back({width, height});
        }
    }

    for(vector<int> value : candi)
    {
        if(yellow == (value[0] - 2) * (value[1] -2))
        {
            return value;
        } 
    }
}


int main()
{
    int brown = 10;
    int yellow = 2;
    vector<int> answer;
    answer = solution(brown, yellow);
    for(int value : answer)
    {
        cout << value << " ";
    }
    return 0;

}