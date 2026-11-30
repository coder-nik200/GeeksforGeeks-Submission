<div align="center">

# 🔗 Check for BST

[![Difficulty](https://img.shields.io/badge/Difficulty-Medium-dfb317?style=for-the-badge)](https://www.geeksforgeeks.org/problems/check-for-bst/1)
[![Language](https://img.shields.io/badge/Language-C%2B%2B-0366d6?style=for-the-badge&logo=cplusplus&logoColor=white)](https://www.geeksforgeeks.org/problems/check-for-bst/1)
[![Source](https://img.shields.io/badge/Source-GeeksforGeeks-2f8d46?style=for-the-badge)](https://www.geeksforgeeks.org/problems/check-for-bst/1)
[![Status](https://img.shields.io/badge/Status-Solved-2ea44f?style=for-the-badge&logo=checkmarx&logoColor=white)](https://www.geeksforgeeks.org/problems/check-for-bst/1)

**[🌐 View Original Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/check-for-bst/1)**

</div>

---

## 📝 Problem Statement

> Given a binary tree, check whether it is a Binary Search Tree (BST) or not. A binary tree is considered a BST if it satisfies the following properties:
> All nodes in the left subtree of a node have values less than the node's value.
> All nodes in the right subtree of a node have values greater than the node's value.
> Both the left and right subtrees are also Binary Search Trees.
> Return true if the given binary tree is a BST; otherwise, return false.


## 📚 Examples

<details open>
<summary><strong>Example 1</strong></summary>

| | |
|---|---|
| **Input** | `root = [2, 1, 3, N, N, N, 5]` |
| **Output** | `true` |

**Explanation:**
The left subtree of every node contains smaller data and right subtree of every node contains greater data. Hence, the tree is a BST.

</details>

<details >
<summary><strong>Example 2</strong></summary>

| | |
|---|---|
| **Input** | `root = [2, N, 7, N, 6, N, 9]` |
| **Output** | `false` |

**Explanation:**
Since the node to the right of node with data 7 has lesser value 6, hence it is not a valid BST.

</details>

<details >
<summary><strong>Example 3</strong></summary>

| | |
|---|---|
| **Input** | `root = [10, 5, 20, N, N, 9, 25]` |
| **Output** | `false` |

**Explanation:**
The node with data 9 present in the right subtree has lesser key value than root node 10.

</details>


---

<div align="center">

### 🚀 GFG GitHub Sync

<sub>Automatically synced from GeeksforGeeks • Last updated: 2026-11-30</sub>

</div>
