#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

int solution(int n, vector<vector<int>> wires) {
    int answer = 0;
    unordered_map<int> m;
    int cnt = 0;

    int size = wires.size();

    for(vector<int> value : wires)
    {
        m[value[0]] += 1;
    }

    while(cnt != wires.size())
    {

    }

    return answer;
}


int main()
{

    return 0;
}