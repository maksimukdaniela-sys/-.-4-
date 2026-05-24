#include <iostream>

using namespace std;

int main() {

    int A[10];
    int B[5];
    int C[5];

    
    cout << "Введіть 10 елементів:\n";

    for (int i = 0; i < 10; i++) {
        cin >> A[i];
    }

    for (int i = 0; i < 5; i++) {

        B[i] = A[i];
    }

    for (int i = 0; i < 5; i++) {

        C[i] = A[i + 5];
    }

    cout << "\nМасив B:\n";

    for (int i = 0; i < 5; i++) {
        cout << B[i] << " ";
    }

    
    cout << "Масив C:\n";

    for (int i = 0; i < 5; i++) {
        cout << C[i] << " ";
    }

    return 0;
}