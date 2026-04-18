#include <vector>
#include <unordered_map>
#include <iostream>

using namespace std;

int solution(vector<vector<string>> clothes)
{
    int answer = 1;
    unordered_map<string, int> m;

    for(int i = 0; i< clothes.size(); i++)
    {
        m[clothes[i][1]]++;
    }

    for(auto pair : m)
    {
        answer *= (pair.second +1);
    }
    return answer - 1;
}


int main()
{
    vector<vector<string>> clothes = {{"yellow_hat", "headgear"}, 
    {"blue_sunglasses", "eyewear"}, {"green_turban", "headgear"}};

    int answer = solution(clothes);
    std::cout << answer << std::endl;
}