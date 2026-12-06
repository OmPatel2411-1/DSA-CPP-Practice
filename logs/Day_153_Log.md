# Day 153 Log — Directed Graphs & Reachability

**Date:** 6 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** User-reported complete

## 1. LeetCode Problems

### Problem 1: #1557 — Minimum Number of Vertices to Reach All Nodes

- Difficulty: Medium
- Topics: Directed Graphs, Indegree, Graph Reachability
- Focus: Finding the minimum set of starting vertices required to reach every node in a directed acyclic graph.
- Learning:
  - Understand indegree in directed graphs.
  - Identify vertices with zero incoming edges.
  - Recognize why every zero-indegree vertex must be included in the answer.
  - Apply graph properties to construct the minimum starting set.

### Problem 2: #2368 — Reachable Nodes With Restrictions

- Difficulty: Medium
- Topics: Graphs, DFS, BFS, Hash Set
- Focus: Counting the number of nodes reachable from node 0 while avoiding restricted nodes.
- Learning:
  - Represent the graph using an adjacency list.
  - Store restricted nodes in a set for efficient lookup.
  - Traverse the graph using DFS or BFS.
  - Avoid visiting blocked or already visited nodes.

## 2. Aptitude

- Topic: Idioms and Phrases
- Target: 10 questions
- Completion: 10 questions reported complete
- Score: Not recorded

## 3. Required Files

- `153-1_leetcode_minimum_number_of_vertices_to_reach_all_nodes.cpp`
- `153-2_leetcode_reachable_nodes_with_restrictions.cpp`

## 4. Key Takeaways

- Indegree helps identify starting vertices in directed graphs.
- Every zero-indegree vertex is necessary in the minimum starting set for a DAG.
- DFS and BFS are fundamental techniques for graph reachability.
- Restricted nodes must be excluded before entering them during traversal.
- Hash sets provide efficient membership checks for restricted nodes.

## 5. Proof Checklist

- [ ] Both LeetCode submissions show Accepted.
- [ ] Exactly two C++ solution files are saved in the Day 153 folder.
- [ ] Aptitude answers and score are recorded.
- [ ] `logs/Day_153_Log.md` is saved.
- [ ] Git commit and push are verified.
- [ ] LinkedIn post is published.

**Overall:** Day 153 reported complete. Repository, submission, and publication proof remain to be verified.