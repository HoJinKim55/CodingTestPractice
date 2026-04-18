#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

int solution(vector<int> priorities, int location)
{
    int answer = 0;
    int max_value = 0;
    int index = 0;
    queue<vector<int>> q;
    queue<vector<int>> sorted_q;

    for(int i = 0; i < priorities.size(); i++)
    {
        q.push({i, priorities[i]});
    }

    sort(priorities.begin(), priorities.end(), greater<>());

    while(!q.empty())
    {
        if(priorities[index] == q.front()[1])
        {
            sorted_q.push(q.front());
            q.pop();
            index++;
        }
        else
        {
            q.push(q.front());
            q.pop();
        }
    }


    while(true)
    {   
        answer++;
        if(sorted_q.front()[0] == location)
        {
            return answer;
        }
        sorted_q.pop();   
    }
}


int main()
{
    vector<int> priorities = {1, 1, 9, 1, 1, 1};
    int location = 0; 
    int answer = solution(priorities, location);
    cout << answer << endl;
    return 0;

}