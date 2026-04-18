#include <iostream>
#include <vector>
#include <queue>

using namespace std;

vector<int> solution(vector<int> progresses, vector<int> speeds)
{
    vector<int> answer;
    queue<int> prog;
    int day = 0;
    int cnt = 0;
    int answer_value = 0;
    int index = 0;

    for(int i = 0; i < progresses.size(); i++)
    {
        prog.push(progresses[i]);
    }

    while(!prog.empty())
    {
        day++;   
        
        if(prog.front() + (day * speeds[index]) >= 100)
        {
            prog.pop();
            answer_value++;
            index++;
            day--;
            if(prog.empty())
            {
                answer.push_back(answer_value);
            }
        }

        else
        {
            if(answer_value != 0) answer.push_back(answer_value);
            answer_value = 0;
        }
        
    }
    return answer;

}


int main()
{
    vector<int> progresses = {93, 30, 55};
    vector<int> speeds = {1, 30, 5};
    vector<int> answer = solution(progresses, speeds);

    for(int value : answer)
    {
        cout << value << " ";
    }


}