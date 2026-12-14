
#include <iostream>
using namespace std;

// 1. One recursive call: O(n) Time, O(n) Space
void linearRecursion(int n) {
    if (n <= 1) return;

    linearRecursion(n - 1);
}

// 2. Two recursive calls with n-1:
// O(2^n) Time (upper bound), O(n) Space
void binaryRecursion(int n) {
    if (n <= 1) return;

    binaryRecursion(n - 1);
    binaryRecursion(n - 1);
}

// 3. Three recursive calls with n-1:
// O(3^n) Time, O(n) Space
void tripleRecursion(int n) {
    if (n <= 1) return;

    tripleRecursion(n - 1);
    tripleRecursion(n - 1);
    tripleRecursion(n - 1);
}

// 4. One recursive call with n/2:
// O(log n) Time, O(log n) Space
void logarithmicRecursion(int n) {
    if (n <= 1) return;

    logarithmicRecursion(n / 2);
}

// 5. Two recursive calls with n/2:
// O(n) Time, O(log n) Space
void twoBranchDivide(int n) {
    if (n <= 1) return;

    twoBranchDivide(n / 2);
    twoBranchDivide(n / 2);
}

// 6. Three recursive calls with n/2:
// O(n^log2(3)) Time, O(log n) Space
void threeBranchDivide(int n) {
    if (n <= 1) return;

    threeBranchDivide(n / 2);
    threeBranchDivide(n / 2);
    threeBranchDivide(n / 2);
}

// 7. Fibonacci recursion:
// O(2^n) Time (upper bound), O(n) Space
int fibonacci(int n) {
    if (n <= 1) return n;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

// 8. Loop + recursion:
// O(n log n) Time, O(log n) Space
void loopAndRecursion(int n) {
    if (n <= 1) return;

    for (int i = 0; i < n; i++) {
        // Constant-time operation
    }

    loopAndRecursion(n / 2);
    loopAndRecursion(n / 2);
}

int main() {
    int n = 5;

    linearRecursion(n);
    binaryRecursion(n);
    tripleRecursion(n);
    logarithmicRecursion(n);
    twoBranchDivide(n);
    threeBranchDivide(n);
    loopAndRecursion(n);

    cout << "Fibonacci(5): " << fibonacci(5) << endl;

    cout << "All recursion examples executed successfully!"
         << endl;

    return 0;
}
