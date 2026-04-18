#include <string>
#include <vector>
#include <unordered_map>
#include <iostream>
using namespace std;

string solution(vector<string> participant, vector<string> completion)
{
    string answer = "";

    unordered_map<string, int> m;

    for(int i = 0; i < participant.size(); i++)
    {
        m[participant[i]]++;
    }

    for(int i = 0; i < completion.size(); i++)
    {
        m[completion[i]]--;
    }

    for(auto pair : m) //알아야할 기능
    {
        if(pair.second > 0)
        {
            return pair.first;
        }
    }

}

int main()
{   
    vector<string> participant_names = {"leo", "kiki", "eden"};
    vector<string> completion_names = {"eden", "kiki"};
    string not_attten = solution(participant_names, completion_names);
    std::cout << not_attten << std::endl;



    return 0;
}