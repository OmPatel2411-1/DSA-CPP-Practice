# Day 152 Log — Graphs: BFS & Connected Components

**Date:** 5 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** User-reported complete

## 1. LeetCode Problems

### Problem 1: #934 — Shortest Bridge

- Difficulty: Medium
- Topics: Graphs, DFS, BFS, Multi-Source BFS
- Focus: Finding the minimum number of water cells that must be flipped to connect two islands.
- Learning:
  - Use DFS to identify and mark the first island.
  - Add all cells of the first island to a BFS queue.
  - Expand outward layer by layer using BFS.
  - Stop when the expansion reaches the second island.

### Problem 2: #2316 — Count Unreachable Pairs of Nodes in an Undirected Graph

- Difficulty: Medium
- Topics: Graphs, Connected Components, DFS, BFS, DSU
- Focus: Counting pairs of nodes that cannot reach each other.
- Learning:
  - Identify connected components in an undirected graph.
  - Calculate the size of each component.
  - Count unreachable pairs using component sizes instead of checking every pair individually.
  - Understand how cumulative component sizes simplify the calculation.

## 2. Aptitude

- Topic: Alphanumeric Series
- Target: 10 questions
- Completion: 10 questions reported complete
- Score: Not recorded

## 3. Required Files

- `152-1_leetcode_shortest_bridge.cpp`
- `152-2_leetcode_count_unreachable_pairs_of_nodes.cpp`

## 4. Key Takeaways

- DFS can identify and mark connected regions in a grid.
- Multi-source BFS can calculate the minimum expansion distance from an entire starting region.
- Connected components divide an undirected graph into groups of mutually reachable nodes.
- Component sizes make unreachable-pair counting efficient.
- Selecting DFS, BFS, or DSU depends on the graph problem and the information required.

## 5. Proof Checklist

- [ ] Both LeetCode submissions show Accepted.
- [ ] Exactly two C++ solution files are saved in the Day 152 folder.
- [ ] Aptitude answers and score are recorded.
- [ ] `logs/Day_152_Log.md` is saved.
- [ ] Git commit and push are verified.
- [ ] LinkedIn post is published.

**Overall:** Day 152 reported complete. Repository, submission, and publication proof remain to be verified.