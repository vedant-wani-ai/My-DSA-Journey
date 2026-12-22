# Day 06 — Arrays and Two Pointers

## Problems Solved

| # | Problem | LeetCode | Status |
|---|---|---|---|
| 1 | Remove Element | [#27](https://leetcode.com/problems/remove-element/) | Accepted |
| 2 | Remove Duplicates from Sorted Array | [#26](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Accepted |
| 3 | Move Zeroes | [#283](https://leetcode.com/problems/move-zeroes/) | Accepted |

## Concepts Learned

- Two-pointer technique.
- In-place array modification.
- Overwriting elements instead of deleting them.
- Maintaining a pointer for the next valid position.
- Swapping elements to move zeros.
- Dry-running algorithms and testing edge cases.

## Key Learnings

1. **Remove Element:** Use two pointers to move valid elements to the beginning of the array.
2. **Remove Duplicates:** Since the array is sorted, compare the current element with the last unique element.
3. **Move Zeroes:** Use two pointers and swapping to move non-zero elements forward while maintaining their relative order.

## Complexity Analysis

All three solutions use:

- Time Complexity: O(n)
- Auxiliary Space Complexity: O(1)

## Mistakes and Improvements

- Understood why `erase()` can lead to O(n²) time complexity when repeatedly used.
- Learned why the valid portion of an array can be smaller than its actual vector size.
- Understood the meaning of `a` and `a - 1` in the Remove Duplicates problem.
- Identified an incorrect condition in Move Zeroes through the test case `[1, 0]`.
- Learned to distinguish between checking whether two elements differ and checking whether an element is non-zero.

## Day 06 Outcome

Successfully solved and submitted all three LeetCode problems.

**Main takeaway:** Understand pointer responsibilities and validate logic using dry runs and edge cases.