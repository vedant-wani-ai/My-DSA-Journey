# Day 01 — Time, Space & Recursion Complexity Analysis

**Challenge:** Challenge 1 — 50-Day DSA Journey  
**Programming Language:** C++  
**Status:** Completed  
**Date:** December 14, 2026

---

## 1. Topics Covered

### 1.1 Time and Space Complexity Fundamentals
- Introduction to algorithm complexity.
- Big-O notation.
- Understanding algorithm efficiency.
- Constant complexity — O(1).
- Logarithmic complexity — O(log n).
- Linear complexity — O(n).
- Linearithmic complexity — O(n log n).
- Quadratic complexity — O(n²).
- Exponential complexity — O(2ⁿ).
- Best-case, Average-case and Worst-case analysis.
- Auxiliary space vs. total space complexity.

### 1.2 Advanced Complexity Analysis
- Consecutive loops.
- Nested loops.
- Dependent nested loops.
- Different input variables (n and m).
- Logarithmic loops.
- Summation-based complexity.
- Nested dependent loops with multiple levels.
- Mixed logarithmic and linear loops.
- Space complexity of arrays and vectors.

### 1.3 Recursion Complexity Analysis
- Introduction to recursive function analysis.
- Recursion tree visualization.
- Recurrence relations.
- Recursive time complexity.
- Recursive stack space.
- Sequential recursive calls.
- Multiple recursive calls.
- Recursion depth vs. total function calls.
- Fibonacci recursion analysis.
- Divide-and-conquer recurrence patterns.

---

## 2. Important Complexity Patterns

These tables are quick-reference notes for future revision. They cover the patterns studied and representative standard patterns.

### 2.1 Loop Complexity Patterns

| Code Pattern | Time Complexity |
|---|---|
| Single constant operation | O(1) |
| One loop running n times | O(n) |
| Two consecutive loops, each n times | O(n) |
| Two nested loops, each n times | O(n²) |
| Three nested loops, each n times | O(n³) |
| Two dependent loops (`j < i`) | O(n²) |
| Three dependent loops (`k < j < i`) | O(n³) |
| Loop with `i *= 2` | O(log n) |
| Loop with `n /= 2` | O(log n) |
| Outer logarithmic loop, inner n loop | O(n log n) |
| Outer logarithmic loop with two dependent inner loops | O(n² log n) |

### 2.2 Recursive Complexity Patterns

| Recurrence Pattern | Time Complexity | Auxiliary Space |
|---|---|---|
| T(n) = T(n-1) + O(1) | O(n) | O(n) |
| T(n) = 2T(n-1) + O(1) | O(2ⁿ) | O(n) |
| T(n) = 3T(n-1) + O(1) | O(3ⁿ) | O(n) |
| T(n) = T(n/2) + O(1) | O(log n) | O(log n) |
| T(n) = 2T(n/2) + O(1) | O(n) | O(log n) |
| T(n) = 3T(n/2) + O(1) | O(n^(log₂3)) | O(log n) |
| T(n) = 2T(n/2) + O(n) | O(n log n) | O(log n) |
| Fibonacci: T(n) = T(n-1) + T(n-2) + O(1) | O(2ⁿ) upper bound | O(n) |

**Important:** These recursive space complexities assume sequential recursive calls and constant-sized stack frames. Different recursive structures can have different space requirements.

### 2.3 General Divide-and-Conquer Pattern

For a recurrence of the form:

T(n) = aT(n/b) + O(1)

Where:
- a = Number of recursive calls.
- b = Factor by which input size is reduced.

For a greater than 1, the time complexity is:

O(n^(log_b a))

The recursion depth is generally O(log_b n).

---
