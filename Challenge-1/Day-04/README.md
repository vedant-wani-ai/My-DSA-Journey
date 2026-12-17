
# Day 04 — Advanced Binary Search

## Topics Covered

### 1. Search in Rotated Sorted Array
- Identifying the sorted half.
- Checking whether the target belongs to the sorted half.
- Eliminating the unnecessary search space.
- Handling rotated sorted arrays.

### 2. First and Last Occurrence
- Finding the first occurrence using Binary Search.
- Finding the last occurrence using Binary Search.
- Modifying boundary updates after finding the target.
- Using two Binary Searches to find both positions.

## LeetCode Problems

| Problem | Topic | Difficulty | Status |
|---|---|---|---|
| #33 — Search in Rotated Sorted Array | Modified Binary Search | Medium | Accepted |
| #34 — Find First and Last Position | Boundary-based Binary Search | Medium | Accepted |

## Complexity Analysis

| Problem | Time | Auxiliary Space |
|---|---|---|
| #33 | O(log n) | O(1) |
| #34 | O(log n) | O(1) |

## Important Learnings

- At least one half of a rotated sorted array is sorted.
- Both halves can sometimes be sorted.
- Identify the sorted half before deciding where to search.
- For the first occurrence, continue searching left after finding the target.
- For the last occurrence, continue searching right after finding the target.
- Store a possible answer and continue Binary Search instead of returning immediately.

## Next Goals

- Practice advanced Binary Search patterns.
- Explore Binary Search on Answer.
- Improve problem-solving speed and implementation accuracy.
