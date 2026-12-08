# Day 155 Log — Graph Cycle Detection & Tree Traversal

**Date:** 8 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** User-reported complete

## 1. LeetCode Problems

### Problem 1: #1559 — Detect Cycles in 2D Grid

- Difficulty: Medium
- Topics: Graphs, DFS, Grid Traversal, Cycle Detection
- Focus: Determining whether a cycle exists among adjacent cells containing the same character.
- Learning:
  - Model the grid as an undirected graph.
  - Use DFS to explore connected cells with matching characters.
  - Track the parent cell during traversal.
  - Detect a cycle when a previously visited eligible neighbor is encountered that is not the parent.

### Problem 2: #1376 — Time Needed to Inform All Employees

- Difficulty: Medium
- Topics: Trees, DFS, BFS, Adjacency List
- Focus: Calculating the time required for information to reach every employee.
- Learning:
  - Represent the employee hierarchy as a rooted tree.
  - Build an adjacency list from the manager relationships.
  - Accumulate informing time along each root-to-leaf path.
  - Find the maximum time required to inform all employees.

## 2. Aptitude

- Topic: Active and Passive Voice
- Target: 10 questions
- Completion: 10 questions reported complete
- Score: Not recorded

## 3. Required Files

- `155-1_leetcode_detect_cycles_in_2d_grid.cpp`
- `155-2_leetcode_time_needed_to_inform_all_employees.cpp`

## 4. Key Takeaways

- Cycle detection in an undirected graph requires parent tracking.
- Grid-based problems can be modeled as graph traversal problems.
- Tree traversal can calculate accumulated values along root-to-leaf paths.
- The total informing time is determined by the slowest employee communication path.
- DFS and BFS are useful for exploring hierarchical structures.

## 5. Proof Checklist

- [ ] Both LeetCode submissions show Accepted.
- [ ] Exactly two C++ solution files are saved in the Day 155 folder.
- [ ] Aptitude answers and score are recorded.
- [ ] `logs/Day_155_Log.md` is saved.
- [ ] Git commit and push are verified.
- [ ] LinkedIn post is published.

**Overall:** Day 155 reported complete. Repository, submission, and publication proof remain to be verified.