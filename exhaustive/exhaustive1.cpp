#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int solution(vector<vector<int>> sizes)
{

    int answer = 0;
    int w = 0;
    int h = 0;

    for(int i = 0; i < sizes.size(); i++)
    {
        if(sizes[i][0] <= sizes[i][1])
        {
            swap(sizes[i][0], sizes[i][1]);
        }
        w = max(w, sizes[i][0]);
        h = max(h, sizes[i][1]);
    }
    answer = w * h;
    return answer;
}


int main()
{
    vector<vector<int>> sizes = {{60, 50}, {30, 70}, {60, 30}, {80, 40}};
    int answer = solution(sizes);
    cout << answer << "\n";
    return 0;

}