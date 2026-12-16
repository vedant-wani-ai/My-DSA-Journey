
#include <iostream>
using namespace std;

// LeetCode #69 — Sqrt(x)

class Solution {
public:
    int mySqrt(int x) {
        int left = 0;
        int right = x;
        int answer = 0;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (1LL * mid * mid <= x) {
                answer = mid;
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return answer;
    }
};
