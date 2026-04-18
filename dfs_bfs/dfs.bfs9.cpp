#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool visited[100000000] = {false};
vector<int> answer;
int stop_number;

void dfs(int num, int k)
{
    answer.push_back(num);
    if(visited[num])
    {
        stop_number = num;
        return;
    }

    visited[num] = true;

    string number = to_string(num);
    int size = number.size();
    int sum = 0;

    for(int i = 0; i < size; i++)
    {
        int temp = 1;
        for(int j = 1; j <= k; j++)
        {
            temp *= int(number[i] - '0');
        }
        sum += temp;
    }
    dfs(sum, k);


}

int main()
{
    int count = 0;
    int num, k;
    cin >> num >> k;
    dfs(num, k);

    for(int value : answer)
    {
        if(value == stop_number)
        {
            break;
        }
        else
        {
            count++;
        }
    }
    cout << count;

    return 0;
}