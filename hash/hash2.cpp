#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>


using namespace std;

bool solution(vector<string> phone_book)
{
    sort(phone_book.begin(), phone_book.end());
    for(int i = 0; i < phone_book.size(); i++)
    {
        if(phone_book[i+1].find(phone_book[i]) == 0) //알아야할 기능
        {
            return false;
        }
        return true;
    }
}


int main()
{
    vector<string> phone_case1 = {"119", "97674223", "1195524421"};
    vector<string> phone_case2 = {"123","456","789"};
    vector<string> phone_case3 = {"12","123","1235","567","88"};

    bool answer = solution(phone_case2);
    std::cout << answer << endl;

}