#include <iostream>
#include <vector>
#include <cmath>
using namespace std;



string recursive(int number) {
    if (number == 0) return "-"; 
    
    string prev = recursive(number - 1);
    string spaces(pow(3, number-1), ' ');  
    return prev + spaces + prev;
}


int main()
{
    int n = 0;
    string answer;
    for(int i = 0; i < 4; i++)
    {
        cin >> n;
        answer = recursive(n);
        cout << answer << endl;
    }

}