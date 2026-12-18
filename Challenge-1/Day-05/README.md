
# Day 05 — Binary Search on Answer

## Topics Covered

### 1. Binary Search on Answer
- Searching over a range of possible answers.
- Understanding monotonicity.
- Finding minimum feasible answers.
- Designing feasibility functions.

### 2. Feasibility Checking
- Using helper functions.
- Checking whether a given answer satisfies constraints.
- Updating Binary Search boundaries.

### 3. C++ Concepts
- Using max_element().
- Using accumulate().
- Ceiling division.
- Integer overflow and long long.

## LeetCode Problems

| Problem | Topic | Difficulty | Status |
|---|---|---|---|
| #875 — Koko Eating Bananas | Binary Search on Answer | Medium | Accepted |
| #1011 — Capacity To Ship Packages Within D Days | Binary Search on Answer | Medium | Accepted |

## Complexity Analysis

| Problem | Time Complexity | Auxiliary Space |
|---|---|---|
| #875 | O(n log M) | O(1) |
| #1011 | O(n log S) | O(1) |

Where:
- n = number of elements.
- M = maximum pile size.
- S = sum of package weights.

## Important Learnings

- Binary Search can work on possible answers, not just sorted arrays.
- Monotonic feasibility makes Binary Search possible.
- Helper functions separate independent responsibilities.
- For minimum feasible answers, store valid answers and search left.
- For invalid answers, search right.
- Use long long to avoid integer overflow where necessary.
