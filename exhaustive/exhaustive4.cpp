#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int solution(int k, vector<vector<int>> dungeon)
{
    int answer = 0;
    vector<int> answer_arr;
    int cnt = 0;
    int size = dungeon.size();
    int copy_k = k;
    
    sort(dungeon.begin(), dungeon.end());

    do
    {
        cnt = 0;
        k = copy_k;
        for(int i = 0; i < size; i++)
        {
            if(k - dungeon[i][0] >= 0)
            {
                k -= dungeon[i][1];
                cnt++;
            }

        }
        answer = max(answer, cnt);
    } 
    while(next_permutation(dungeon.begin(), dungeon.end()));
    
    answer = *max_element(answer_arr.begin(), answer_arr.end());

    return answer;
}


int main()
{
    int k = 80;
    vector<vector<int>> dungeons = {{80,20},{50,40},{30,10}};
    int answer = 0;
    answer = solution(k, dungeons);
    cout << answer << endl;
    return 0;

}