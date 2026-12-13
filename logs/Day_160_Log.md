# Day 160 Log — Advanced Graph Algorithms

**Date:** 13 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** Completed — user-reported

## 1. LeetCode Problems

### Problem 1: #1722 — Minimize Hamming Distance After Swap Operations

- Topics: DSU, Connected Components, Greedy, Frequency Maps
- Learning:
  - Model allowed swaps as connected components.
  - Group indices using Disjoint Set Union.
  - Use frequency maps to match elements within each component.
  - Minimize mismatches by rearranging elements within connected groups.
  - Apply path compression for efficient representative lookups.

### Problem 2: #864 — Shortest Path to Get All Keys

- Topics: BFS, Bitmasking, Grid Graphs, State-Space Search
- Learning:
  - Represent each state using position and collected keys.
  - Use bitmasks to track collected keys.
  - Handle locks based on available keys.
  - Track visited states using both position and key mask.
  - Apply BFS to find the shortest valid path.

## 2. Aptitude

- Topic: Statistics — Mean, Median, Mode and Range
- Target: 10 questions
- Status: Completed — user-reported
- Score: Not recorded

## 3. Required Files

Folder: `Day_160_Advanced_Graph_Algorithms/`

- `160-1_leetcode_minimize_hamming_distance_after_swap_operations.cpp`
- `160-2_leetcode_shortest_path_to_get_all_keys.cpp`

Log: `logs/Day_160_Log.md`

## 4. Key Takeaways

- DSU can group indices that are allowed to exchange elements.
- Frequency counting helps minimize mismatches within connected components.
- BFS can solve shortest-path problems involving complex states.
- Bitmasking provides an efficient way to represent collected keys.
- A visited state must include every variable that affects future transitions.

## 5. Errors and Mistakes

- No specific coding errors or failed attempts were reported.
- Aptitude score and individual answer accuracy were not recorded.

## 6. Completion and Proof Checklist

- [x] Both final LeetCode problems reported completed.
- [x] 10 aptitude questions reported completed.
- [ ] Both C++ files saved — verify locally.
- [ ] Aptitude answers and score recorded, if available.
- [ ] Day 160 log saved.
- [ ] Git commit and push verified.
- [ ] LinkedIn post published.

**Completion:** 100% of assigned work reported complete. Repository and publication proof remain to be verified.

**Next action:** Save both C++ files and this log, commit and push the changes, and publish the LinkedIn update.