# Day 151 Log — Weighted Graphs: Dijkstra & Floyd–Warshall

**Date:** 4 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** User-reported complete

## 1. LeetCode Problems

### Problem 1: #2577 — Minimum Time to Visit a Cell In a Grid

- Difficulty: Hard
- Topics: Graphs, Dijkstra’s Algorithm, Priority Queue
- Focus: Finding the minimum time required to reach the destination while respecting the earliest entry time of each cell.
- Learning:
  - Apply Dijkstra’s Algorithm to a time-dependent grid.
  - Use a min-heap to process the cell with the smallest current time.
  - Account for movement and parity constraints when waiting is necessary.

### Problem 2: #2976 — Minimum Cost to Convert String I

- Difficulty: Medium
- Topics: Graphs, Floyd–Warshall, Shortest Paths
- Focus: Finding the minimum total cost to convert one string into another using character-conversion rules.
- Learning:
  - Represent character conversions as a weighted directed graph.
  - Use Floyd–Warshall to calculate minimum conversion costs between all character pairs.
  - Combine individual character-conversion costs to calculate the total string conversion cost.

## 2. Aptitude

- Topic: One-Word Substitution
- Target: 10 questions
- Completion: 10 questions reported complete
- Score: Not recorded

## 3. Required Files

- `151-1_leetcode_minimum_time_to_visit_a_cell_in_a_grid.cpp`
- `151-2_leetcode_minimum_cost_to_convert_string_i.cpp`

## 4. Key Takeaways

- Dijkstra’s Algorithm is useful for finding shortest paths in graphs with non-negative edge weights.
- Priority queues help process the most promising state first.
- Grid movement constraints can introduce parity considerations into shortest-path problems.
- Floyd–Warshall computes all-pairs shortest paths and is practical for small, fixed-size graphs.
- Choosing the right shortest-path algorithm depends on the graph structure and problem constraints.

## 5. Proof Checklist

- [ ] Both LeetCode submissions show Accepted.
- [ ] Exactly two C++ solution files are saved in the Day 151 folder.
- [ ] Aptitude answers and score are recorded.
- [ ] `logs/Day_151_Log.md` is saved.
- [ ] Git commit and push are verified.
- [ ] LinkedIn post is published.

**Overall:** Day 151 reported complete. Repository, submission, and publication proof remain to be verified.