# Day 158 Log — DSU & Connected Components

**Date:** 11 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** Completed — user-reported

## 1. LeetCode Problems

### Problem 1: #1061 — Lexicographically Smallest Equivalent String

- Topics: Disjoint Set Union, Union-Find, Strings
- Focus: Constructing equivalence groups of characters and finding the lexicographically smallest equivalent character.
- Learning:
  - Model character equivalence using DSU.
  - Merge equivalent characters into groups.
  - Use path compression to optimize representative lookup.
  - Maintain the smallest character as the representative of each group.

### Problem 2: #2685 — Count the Number of Complete Components

- Topics: Graphs, Connected Components, DFS/BFS, DSU
- Focus: Counting connected components in which every pair of distinct vertices is connected by an edge.
- Learning:
  - Identify connected components.
  - Track the number of vertices and edges in each component.
  - A component with `n` vertices is complete when it has `n * (n - 1) / 2` edges.
  - Apply component-level properties to determine the final count.

## 2. Aptitude

- Topic: Geometry — Lines, Angles & Triangles
- Target: 10 questions
- Status: Completed — user-reported
- Score: Not recorded

## 3. Required Files

Folder: `Day_158_DSU_Connected_Components/`

- `158-1_leetcode_lexicographically_smallest_equivalent_string.cpp`
- `158-2_leetcode_count_complete_components.cpp`

Log: `logs/Day_158_Log.md`

## 4. Key Takeaways

- DSU efficiently manages groups of connected or equivalent elements.
- Path compression reduces the cost of future representative lookups.
- Representative selection can be customized to the problem's requirements.
- Connected-component problems may require tracking both vertices and edges.
- For a complete component with `n` vertices, the required edge count is `n * (n - 1) / 2`.

## 5. Errors and Mistakes

- No specific coding errors or failed attempts were reported.
- Aptitude score and individual answer accuracy were not recorded.

## 6. Completion and Proof Checklist

- [x] Both final LeetCode problems reported completed.
- [x] 10 aptitude questions reported completed.
- [ ] Both C++ files saved in the Day 158 folder — verify locally.
- [ ] Aptitude answers and score recorded, if available.
- [ ] Day 158 log saved.
- [ ] Git commit and push verified.
- [ ] LinkedIn post published.

**Completion:** 100% of assigned work reported complete. Repository and publication proof remain to be verified.

**Next action:** Verify both solution files, save this log, commit and push the Day 158 folder, and publish the LinkedIn update.