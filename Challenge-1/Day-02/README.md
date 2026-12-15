# Day 02 — Recursion Fundamentals & Binary Search

## Topics Covered

### 1. Recursion Fundamentals
- Recursion and recursive function calls
- Base case and recursive case
- Call stack and stack unwinding
- Execution before and after recursive calls

### 2. Recursion Practice
Implemented recursive functions for:
- Sum of numbers from 1 to n
- Printing numbers in forward and reverse order
- Calculating the power of a number
- Fibonacci sequence
- Printing arrays in reverse order
- Checking whether an array is sorted
- Calculating the sum of array elements

### 3. Memoization
- Understanding repeated calculations in recursive Fibonacci
- Storing previously calculated results
- Using a DP vector to avoid redundant calculations

### 4. Binary Search
- Search space using left and right pointers
- Calculating the middle index
- Updating search boundaries
- Handling target-not-found cases
- Iterative Binary Search implementation

## Complexity Analysis

| Algorithm | Time Complexity | Auxiliary Space |
|---|---|---|
| Recursive sum | O(n) | O(n) |
| Recursive power | O(n) | O(n) |
| Naive Fibonacci | O(2^n) upper bound | O(n) |
| Fibonacci with memoization | O(n) | O(n) |
| Recursive array traversal | O(n) | O(n) |
| Iterative Binary Search | O(log n) | O(1) |

## LeetCode Progress

| Problem | Topic | Difficulty | Status |
|---|---|---|---|
| #704 — Binary Search | Binary Search | Easy | Accepted |

**Submission:** 47/47 test cases passed.

## Key Learnings
- Recursive calls are stored on the call stack.
- Stack unwinding executes pending statements after recursive calls return.
- Returning a recursive call's result is important when the result must propagate.
- Memoization avoids repeated calculations.
- Binary Search reduces the search space by approximately half in each iteration.

