# Day 156 Log — Tree DFS & Subtree Aggregation

**Date:** 9 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** User-reported complete

## 1. LeetCode Problems

### Problem 1: #1443 — Minimum Time to Collect All Apples in a Tree

- Difficulty: Medium
- Topics: Trees, DFS, Adjacency List, Subtree Traversal
- Focus: Finding the minimum time required to collect all apples and return to the root.
- Learning:
  - Represent the tree using an adjacency list.
  - Use DFS to explore child subtrees.
  - Determine whether each subtree contains at least one apple.
  - Count an edge only when its subtree needs to be visited.
  - Account for the return journey when calculating total time.

### Problem 2: #1519 — Number of Nodes in the Sub-Tree With the Same Label

- Difficulty: Medium
- Topics: Tree DFS, Subtree Aggregation, Frequency Counting, Recursion
- Focus: Counting nodes with the same label as each node within its subtree.
- Learning:
  - Use DFS to process child subtrees.
  - Maintain character-frequency information for each subtree.
  - Merge frequency counts returned by child nodes.
  - Calculate each node's answer using its own label frequency.

## 2. Aptitude

- Topic: Sentence Completion
- Target: 10 questions
- Completion: 10 questions reported complete
- Score: Not recorded

## 3. Required Files

- `156-1_leetcode_minimum_time_to_collect_all_apples_in_a_tree.cpp`
- `156-2_leetcode_number_of_nodes_in_subtree_with_same_label.cpp`

## 4. Key Takeaways

- DFS can calculate useful information while traversing a tree.
- Subtree aggregation avoids repeatedly traversing the same nodes.
- Conditional edge counting helps solve tree traversal cost problems.
- Frequency arrays can efficiently aggregate character information across subtrees.
- Designing the correct return value for a recursive function is essential in Tree DP and DFS problems.

## 5. Proof Checklist

- [ ] Both LeetCode submissions show Accepted.
- [ ] Exactly two C++ solution files are saved in the Day 156 folder.
- [ ] Aptitude answers and score are recorded.
- [ ] `logs/Day_156_Log.md` is saved.
- [ ] Git commit and push are verified.
- [ ] LinkedIn post is published.

**Overall:** Day 156 reported complete. Repository, submission, and publication proof remain to be verified.