<div align="center">

# 🔗 Tree Boundary Traversal

[![Difficulty](https://img.shields.io/badge/Difficulty-Medium-dfb317?style=for-the-badge)](https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1)
[![Language](https://img.shields.io/badge/Language-C%2B%2B-0366d6?style=for-the-badge&logo=cplusplus&logoColor=white)](https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1)
[![Source](https://img.shields.io/badge/Source-GeeksforGeeks-2f8d46?style=for-the-badge)](https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1)
[![Status](https://img.shields.io/badge/Status-Solved-2ea44f?style=for-the-badge&logo=checkmarx&logoColor=white)](https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1)

**[🌐 View Original Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1)**

</div>

---

## 📝 Problem Statement

> Given a root of a Binary Tree, return its boundary traversal in the following order:
> 
> 
> Left Boundary: The root (if it is not a leaf), followed by the non-leaf nodes on the path that starts at the left child of the root and moves down, preferring the left child over the right.
> Leaf Nodes: All leaf nodes from left to right, covering every leaf in the tree.
> Reverse Right Boundary: The non-leaf nodes on the path that starts at the right child of the root and moves down, preferring the right child over the left, added in reverse order.
> 
> Note: The root is included once, leaves are added separately to avoid repetition, and the right boundary follows traversal preference not the path from the rightmost leaf.


## 📚 Examples

<details open>
<summary><strong>Example 1</strong></summary>

| | |
|---|---|
| **Input** | `root = [1, 2, 3, 4, 5, 6, 7, N, N, 8, 9]` |
| **Output** | `[1, 2, 4, 8, 9, 6, 7, 3]` |

**Explanation:**
Root: [1]
Left boundary: [2] 
Leaf nodes: [4, 8, 9, 6, 7] 
Right boundary: [3] 
Final traversal: [1, 2, 4, 8, 9, 6, 7, 3].

</details>

<details >
<summary><strong>Example 2</strong></summary>

| | |
|---|---|
| **Input** | `root = [1, N, 2, N, 3, N, 4]` |
| **Output** | `[1, 4, 3, 2]` |

**Explanation:**
Root: [1]
Left boundary: [] (as there is no left subtree)
Leaf nodes: [4]
Right boundary: [3, 2] (in reverse order)
Final traversal: [1, 4, 3, 2]

</details>


---

<div align="center">

### 🚀 GFG GitHub Sync

<sub>Automatically synced from GeeksforGeeks • Last updated: 2026-12-05</sub>

</div>
