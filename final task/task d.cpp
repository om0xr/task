#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[100][100]; 

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    int sumRL = 0;   
    int sumLR = 0;  

    for (int i = 0; i < n; i++) {
        sumRL += arr[i][i];         
        sumLR += arr[i][n - 1 - i]; 
    }

    int diff = sumRL - sumLR;
    if (diff < 0) diff = -diff; 

    cout << diff << endl;

    return 0;
}
