#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>

using namespace std;

void solution(int m, int n)
{

    stack<pair<vector<int>, int> > s;
    s.push({{} , 1});

    while (!s.empty())
    {
        auto [seq, start] = s.top(); s.pop();

        if(seq.size() == n)
        {
            for(int temp : seq)
            {
                cout << temp << " ";
            }
            cout << "\n";
            continue;
        }

        for(int i = m; i >0; i--)
        {
            vector<int> next_seq = seq;
            next_seq.push_back(i);
            s.push({next_seq, i + 1});

        }
    }
    
}

int main()
{
    int n, m;
    cin >> m >> n;


    solution(m, n);




    return 0;
}