# Shortest Path in a Binary Matrix

Intermediate | dsa-sheet | graphs | graph-traversal

`grid` has `0` (open) and `1` (blocked). Find the **shortest path from the top-left cell to the bottom-right cell** that only uses open cells and moves in **8 directions** (also diagonally). Return the **number of cells on the path** (both ends included), or `-1` if there is no path.

For `[[0, 0, 0], [1, 1, 0], [1, 1, 0]]` the answer is `4`.

### Examples

**Example 1**

Input:

```python
shortest_path_binary_matrix([[0, 0, 0], [1, 1, 0], [1, 1, 0]])
```

Output:

```text
4
```

**Example 2**

Input:

```python
shortest_path_binary_matrix([[1, 0], [0, 0]])
```

Output:

```text
-1
```

### Constraints

- `0 <= rows, cols <= 300`
- Every cell is `0` or `1`.
- The empty grid has no path.
