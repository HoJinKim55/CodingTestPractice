#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

bool cmd(vector<int> v1, vector<int> v2)
{
    if(v1[0] == v2[0]) return v1[1] < v2[1];
    else return v1[0] > v2[0];    
}


vector<int> solution(vector<string> genres, vector<int> plays)
{
    vector<int> answer;
    unordered_map<string, int> m;
    
    
    for(int i = 0; i < plays.size(); i++)
    {
        m[genres[i]] += plays[i];
    }
    
    while(m.size() != 0)
    {
        vector<vector<int>> temp_answer;
        int max = 0;
        string max_genre;
        int cnt = 0;

        for(auto pair : m)
        {
            if(max <= pair.second)
            {
                max = pair.second;
                max_genre = pair.first;
            }
        }

        for(int i = 0; i < genres.size(); i++)
        {
            if(genres[i] == max_genre)
            {
                temp_answer.push_back({plays[i], i});
            }
        }

        sort(temp_answer.begin(), temp_answer.end(), cmd); 

        for(vector<int> temp : temp_answer)
        {   
            if(cnt >= 2) break;
            
            answer.push_back(temp[1]);
            cnt++;
        }
        m.erase(max_genre);
    }
    
    

}


int main()
{
    vector<string> genres = {"classic", "pop", "classic", "classic", "pop"};
    vector<int> plays = {500, 600, 150, 800, 2500};
    vector<int> answer = solution(genres, plays);

    for(int value : answer)
    {
        cout << value << " ";
    }
    return 0;
}