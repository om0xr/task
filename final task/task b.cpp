#include <iostream>
using namespace std;

int main() {
    int k2, k3, k5, k6;
    cin >> k2 >> k3 >> k5 >> k6;
    
    int count256;

    if (k2 <= k5 && k2 <= k6) {
        count256 = k2;
    } else if (k5 <= k2 && k5 <= k6) {
        count256 = k5;
    } else {
        count256 = k6;
    }

    k2 -= count256;
    int count32;
    if (k2 < k3) {
        count32 = k2;
    } else {
        count32 = k3;
    }
    int result = count256 * 256 + count32 * 32;

    cout << result << endl;

    return 0;
}
