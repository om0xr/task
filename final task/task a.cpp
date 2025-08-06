#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    double sum = 0;

    for (int i = 0; i < n; i++) {
        int p;
        cin >> p;
        sum += p;
    }

    double average = sum / n;

    cout << average << endl;

    return 0;
}
