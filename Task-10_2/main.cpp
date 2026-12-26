#include <iostream>
using namespace std;
int main() {
    int x = 0 , i = 0;
    cin >> x;
    long long a = 0 , b = 1 , c = 0;
    while (c <= x) {
        a = b; b = c; c = a + b;
        i = i + 1;
    }
    cout << c << " " << i <<  endl;
    return 0;
}
