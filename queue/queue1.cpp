#include <iostream>
#include <vector>
#include <queue>

using namespace std;

queue<int> solution(vector<int> arr)
{
    queue<int> q;

    for(int value : arr)
    {
        if(q.empty())
        {
            q.push(value);
        }
        else if(q.back() != value)
        {
            q.push(value);
        }
    }
    return q;
}


int main()
{
    vector<int> v = {1,1,3,3,0,1,1};
    queue<int> answer = solution(v);

    while(!(answer.empty()))
    {
        cout << answer.front() << " ";
        answer.pop();
    }

    return 0;
}