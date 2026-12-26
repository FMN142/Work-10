#include <iostream>
using namespace std;
int main() {
    double S = 0 , p = 0 , R = 0;
    int n = 0;
    cin >> S >> p >> R >> n;
    for (int y = 1 ; y <= n ; y++) {
        S = S * (1 + p/100) - R;
        cout << S << endl;
    }
    return 0;
}
