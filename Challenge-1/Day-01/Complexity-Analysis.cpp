
#include <iostream>
#include <vector>
using namespace std;

// 1. O(1) - Constant Time
void constantTime(int n) {
    cout << n << endl;
}

// 2. O(n) - Linear Time
void linearTime(int n) {
    for (int i = 0; i < n; i++) {
        cout << i << " ";
    }
    cout << endl;
}

// 3. O(n^2) - Nested Loops
void quadraticTime(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << i << "," << j << " ";
        }
    }
    cout << endl;
}

// 4. O(n^2) - Dependent Nested Loops
void dependentLoops(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            cout << i << "," << j << " ";
        }
    }
    cout << endl;
}

// 5. O(log n) - Logarithmic Time
void logarithmicTime(int n) {
    for (int i = 1; i < n; i *= 2) {
        cout << i << " ";
    }
    cout << endl;
}

// 6. O(n log n) - Linearithmic Time
void linearithmicTime(int n) {
    for (int i = 1; i < n; i *= 2) {
        for (int j = 0; j < n; j++) {
            cout << i << "," << j << " ";
        }
    }
    cout << endl;
}

// 7. O(n^3) - Three Nested Loops
void cubicTime(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                cout << i << "," << j << "," << k << " ";
            }
        }
    }
    cout << endl;
}

// 8. O(n^2 log n) - Mixed Loops
void mixedComplexity(int n) {
    for (int i = 1; i < n; i *= 2) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k <= j; k++) {
                // Constant-time operation
            }
        }
    }
}

// 9. O(n) Auxiliary Space - Vector
void linearSpace(int n) {
    vector<int> arr(n);
}

// 10. O(1) Auxiliary Space - Fixed Variables
void constantSpace(int n) {
    int a = n;
    int b = a + 10;
    int c = a + b;
}

int main() {
    int n = 5;

    cout << "O(1): ";
    constantTime(n);

    cout << "O(n): ";
    linearTime(n);

    cout << "O(log n): ";
    logarithmicTime(n);

    cout << "\nComplexity examples completed.\n";

    return 0;
}
