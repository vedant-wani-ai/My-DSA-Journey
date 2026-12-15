
#include <iostream>
#include <vector>
using namespace std;

// 1. Basic recursion: Print Hello n times
void sayHello(int n) {
    if (n == 0) {
        return;
    }

    cout << "Hello" << endl;
    sayHello(n - 1);
}

// 2. Factorial using recursion
int factorial(int n) {
    if (n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

// 3. Sum of numbers from 1 to n
int sum(int n) {
    if (n == 0) {
        return 0;
    }

    return n + sum(n - 1);
}

// 4. Print numbers from n to 1 and back to n
void printNumbers(int n) {
    if (n == 0) {
        return;
    }

    cout << n << " ";

    printNumbers(n - 1);

    cout << n << " ";
}

// 5. Calculate power using recursion
int power(int base, int exponent) {
    if (exponent == 0) {
        return 1;
    }

    return base * power(base, exponent - 1);
}

// 6. Fibonacci using normal recursion
int fibo(int n) {
    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }

    return fibo(n - 1) + fibo(n - 2);
}

// 7. Fibonacci using memoization
int fiboMemo(int n, vector<int>& dp) {
    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }

    if (dp[n] != -1) {
        return dp[n];
    }

    dp[n] = fiboMemo(n - 1, dp) +
            fiboMemo(n - 2, dp);

    return dp[n];
}

// 8. Print array in forward order
void printArray(int arr[], int index, int n) {
    if (index == n) {
        return;
    }

    cout << arr[index] << " ";

    printArray(arr, index + 1, n);
}

// 9. Print array in reverse order
void printArrayReverse(int arr[], int index, int n) {
    if (index == n) {
        return;
    }

    printArrayReverse(arr, index + 1, n);

    cout << arr[index] << " ";
}

// 10. Check whether an array is sorted
bool isSorted(int arr[], int index, int n) {
    if (index == n - 1) {
        return true;
    }

    if (arr[index] > arr[index + 1]) {
        return false;
    }

    return isSorted(arr, index + 1, n);
}

// 11. Calculate the sum of array elements
int arraySum(int arr[], int index, int n) {
    if (index == n) {
        return 0;
    }

    return arr[index] + arraySum(arr, index + 1, n);
}


int main() {

    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    cout << "1. Say Hello:" << endl;
    sayHello(3);

    cout << "\n2. Factorial: ";
    cout << factorial(5) << endl;

    cout << "3. Sum of numbers: ";
    cout << sum(5) << endl;

    cout << "4. Print numbers forward and backward: ";
    printNumbers(4);
    cout << endl;

    cout << "5. Power: ";
    cout << power(2, 4) << endl;

    cout << "6. Fibonacci: ";
    cout << fibo(5) << endl;

    vector<int> dp(6, -1);

    cout << "7. Fibonacci with memoization: ";
    cout << fiboMemo(5, dp) << endl;

    cout << "8. Array in forward order: ";
    printArray(arr, 0, n);
    cout << endl;

    cout << "9. Array in reverse order: ";
    printArrayReverse(arr, 0, n);
    cout << endl;

    cout << "10. Is array sorted? ";
    cout << (isSorted(arr, 0, n) ? "true" : "false") << endl;

    cout << "11. Array sum: ";
    cout << arraySum(arr, 0, n) << endl;

    return 0;
}
