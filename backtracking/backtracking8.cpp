#include <iostream>
#include <vector>


using namespace std;

int operands[11];
int operators[4];

int mymax = -1000000000;
int mymin = 1000000000;
int n;


void solution(int result, int idx)
{
    if(idx == n)
    {
        if(result > mymax)
        {
            mymax = result;
        }

        if(result < mymin)
        {
            mymin = result;
        }

        return ;
    }

    for(int i = 0; i < 4; i++)
    {
        if(operators[i] > 0)
        {
            operators[i]--;

            if(i == 0)
            {
                solution(result + operands[idx], idx+1);
            }
            else if(i == 1)
            {
                solution(result - operands[idx], idx+1);
            }

            else if(i == 2)
            {
                solution(result * operands[idx], idx+1);
            }
            else
            {
                solution(result / operands[idx], idx+1);
            }
            operators[i]++;
        }
    }
    return ;
}

int main()
{
    cin >> n;
    
    for(int i = 0; i < n; i++)
    {
        cin >> operands[i];
    }
    for(int i = 0; i < 4; i++)
    {
        cin >> operators[i];
    }

    solution(operands[0], 1);

    cout << mymax << "\n";
    cout << mymin;

    return 0;
}