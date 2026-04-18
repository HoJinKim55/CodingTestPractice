#include <iostream>
#include <vector>

using namespace std;
int n;
int player[20][20]
int cnt = 0;
int min_answer = 1000000000;

void solution(int result, int idx)
{

    if(idx == cnt)
    {
        if(min_answer < result)
        {
            result = min_answer;
        }
        return ;
    }

    for(int )




}



int main()
{
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> player[i][j];
        }
    }

    cnt = (n * (n-1)) / 2;

    solution(0, 0);


    return 0;
}