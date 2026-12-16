# Day 03 — Binary Search Patterns

## Topics Covered

### 1. Binary Search Revision
- Search boundaries using `left` and `right`.
- Midpoint calculation.
- Updating search boundaries.
- Handling target-not-found cases.

### 2. Binary Search on Answer
- Searching over a range of possible answers.
- Understanding monotonicity.
- Finding the largest valid answer.
- Identifying feasible and infeasible search spaces.

### 3. Integer Overflow
- Understanding integer overflow during multiplication.
- Using `1LL` to promote calculations to `long long`.
- Safe midpoint calculation.

## LeetCode Problems

| Problem | Topic | Difficulty | Status |
|---|---|---|---|
| #35 — Search Insert Position | Binary Search | Easy | Accepted |
| #69 — Sqrt(x) | Binary Search on Answer | Easy | Accepted |
| #367 — Valid Perfect Square | Binary Search | Easy | Accepted |

## Complexity Analysis

| Problem | Time | Auxiliary Space |
|---|---|---|
| #35 — Search Insert Position | O(log n) | O(1) |
| #69 — Sqrt(x) | O(log x) | O(1) |
| #367 — Valid Perfect Square | O(log n) | O(1) |

## Important Learnings

- In Search Insert Position, `left` represents the insertion position when the search terminates without finding the target.
- Binary Search can be applied to a range of possible answers, not only sorted arrays.
- For integer square root, we search for the largest integer satisfying `mid * mid <= x`.
- For Valid Perfect Square, we search for an exact square.
- `1LL * mid * mid` prevents overflow in multiplication.
- The direction of boundary updates must match the comparison result.

## Next Goals
- Explore more advanced Binary Search patterns.
- Practice boundary-based Binary Search problems.
- Improve implementation accuracy through dry runs.
