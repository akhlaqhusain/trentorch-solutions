# Count Occurrences

Beginner | dsa-sheet | binary-search | searching-a-sorted-list

`nums` is sorted in non-decreasing order and may contain repeated values. Return how many times `target` appears.

### Examples

**Example 1**

Input:

```python
count_occurrences([1, 2, 2, 2, 3], 2)
```

Output:

```text
3
```

**Example 2**

Input:

```python
count_occurrences([1, 3], 2)
```

Output:

```text
0
```

### Constraints

- `0 <= len(nums) <= 2 * 10**5`
- `nums` is sorted in non-decreasing order.
- `-10**9 <= nums[i], target <= 10**9`
- The big tests count how many values your code reads from the list (the limit is stated in the failure message). Reading every value, or using `in`, `.index`, `.count`, `min` or `sorted` on the whole list, fails them.
