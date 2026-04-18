#include <iostream>
#include <vector>
#include <queue>

using namespace std;


int bfs(vector<int> numbers)
{
    int size = numbers.size() - 1;
    bool visited[size+1] = {false};

    queue<int> q;

    q.push(1);
    visited[1] = true;
    int cnt = 0;


    while(true)
    {
        int value = q.front(); q.pop();
        

        if(!visited[value])
        {
            visited[value] = true;
            q.push(numbers[value]);
        }

        if(q.empty())
        {
            int gg = 0;
            
            for(int i = 1; i <= size; i++)
            {
                if(visited[i] == false)
                {
                    q.push(i);
                    cnt++;
                    break;
                }
                else
                {
                    gg++;
                }
            }
            if(gg == size)
            {
                return cnt;
            }
            
        }
        
    }

}

int main()
{
    vector<int> answer;
    int n;

    cin >> n;

    for(int i = 0; i < n; i++)
    {

        int k;
        cin >> k;
        vector<int> numbers(k+1);

        for(int j = 1; j <= k; j++)
        {
            int l;
            cin >> l;
            numbers[j] = l;
        }
        answer.push_back(bfs(numbers));

    }

    for(int kk : answer)
    {
        cout << kk << "\n";
    }


    return 0;
}