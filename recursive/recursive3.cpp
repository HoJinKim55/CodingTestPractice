#include <iostream>
#include <vector>
#include <unordered_map>
#include <string.h>
using namespace std;

int cnt = 0;
int rescursive(const char *s, int l, int r)
{
    cnt++;
    if(l >= r) return 1;
    else if(s[l] != s[r]) return 0;
    else return rescursive(s, l+1, r-1); 
}


int isPallin(const char *s)
{
    return rescursive(s, 0, strlen(s)-1);
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    char input_string[1001];
    int n;
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cnt = 0;
        cin >> input_string;
        int answer = isPallin(input_string);
        cout << answer << " " << cnt << "\n";

    }

    return 0;

}