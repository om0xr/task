#include <iostream>
using namespace std;

int main() {
    int s, t;
    cin >> s >> t;

    int a, o;
    cin >> a >> o;

    int m, n;
    cin >> m >> n;

    int apple, orange;
    int applesOnHouse = 0, orangesOnHouse = 0;

    
    for (int i = 0; i < m; i++) {
        cin >> apple;
        int aos = a + apple; 
        if (aos >= s && aos <= t)
            applesOnHouse++;
    }

    for (int i = 0; i < n; i++) {
        cin >> orange;
        int aos = o + orange; 
        if (aos >= s && aos <= t)
            orangesOnHouse++;
    }

    
    cout << applesOnHouse << endl;
    cout << orangesOnHouse << endl;

    return 0;
}