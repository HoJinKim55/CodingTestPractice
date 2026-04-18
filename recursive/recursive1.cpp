#include <iostream>
using namespace std;

// """
// 백준 재귀 팩토리얼 2
// ""
long long fac( long long n){
    if(n < 2)
        return 1;
    return n * fac(n - 1);
}

int main() {
     int N;
    cin >> N;
    cout << fac(N);
	return 0;
}
