# Day 150 Log — Graph Coloring & DAG Ancestors

**Date:** 3 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** User-reported complete

## 1. LeetCode Problems

### Problem 1: #886 — Possible Bipartition
- Difficulty: Medium
- Topics: Graphs, BFS, DFS, Graph Coloring
- Focus: Determine whether a graph can be divided into two groups such that no connected dislike-pair belongs to the same group.
- Learning: Use graph coloring with two colors to check whether a graph is bipartite. Process every disconnected component.

### Problem 2: #2192 — All Ancestors of a Node in a Directed Acyclic Graph
- Difficulty: Medium
- Topics: Directed Graphs, DFS, BFS, Topological Sorting
- Focus: Find all ancestors of every node in a directed acyclic graph.
- Learning: Use graph traversal and reachability to determine ancestor relationships. Understand the trade-offs between repeated traversal and topological approaches.

## 2. Aptitude

- Topic: Algebra — Linear and Quadratic Equations
- Target: 10 questions
- Completion: Reported complete
- Score: Not recorded

### Answer Key

1. C — 7
2. C — 9
3. C — 5
4. C — 20
5. C — 5
6. B — x = 9, y = 6
7. B — Roots: 3 and 4
8. C — 180
9. C — 14
10. C — 36

## 3. Required Files

- `150-1_leetcode_possible_bipartition.cpp`
- `150-2_leetcode_all_ancestors_of_a_node_in_a_directed_acyclic_graph.cpp`

Log location: `logs/Day_150_Log.md`

## 4. Key Takeaways

- Bipartite graph checking can be performed using two-coloring.
- Every disconnected component must be checked independently.
- A DAG has no directed cycles, which makes topological ordering possible.
- Ancestor relationships can be found through reachability.
- The choice between repeated DFS/BFS and topological approaches affects implementation and complexity.

## 5. Mistakes and Improvements

- Specific coding mistakes: Not reported.
- Aptitude score: Not recorded.
- Next improvement: Practice graph coloring, disconnected components, DAG traversal, and complexity analysis.

## 6. Proof Checklist

- [ ] Both LeetCode submissions show Accepted.
- [ ] Exactly two solution files are saved in the Day 150 folder.
- [ ] Aptitude answers and score are recorded.
- [ ] `logs/Day_150_Log.md` is saved.
- [ ] Git commit and push are verified.
- [ ] LinkedIn post is published.

## 7. Completion Summary

**Learning tasks:** 2 LeetCode problems and 10 Algebra questions reported complete.

**Learning-task completion:** 100% based on user confirmation.

**Overall:** Day 150 reported complete. Repository and publication proof remain to be verified.