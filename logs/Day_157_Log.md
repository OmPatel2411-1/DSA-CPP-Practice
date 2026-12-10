# Day 157 Log — Graph BFS & Shortest Path

**Date:** 10 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** Completed — user-reported

## 1. LeetCode Problems

### Problem 1: #752 — Open the Lock

- Topics: Graphs, BFS, State-Space Search
- Focus: Finding the minimum number of turns needed to reach a target lock combination.
- Learning:
  - Treat each lock combination as a graph state.
  - Generate neighboring states by rotating one wheel.
  - Use BFS to find the shortest sequence of moves.
  - Track visited combinations to avoid repeated exploration.
  - Skip dead-end combinations.

### Problem 2: #1926 — Nearest Exit from Entrance in Maze

- Topics: Graphs, Grid BFS, Shortest Path
- Focus: Finding the shortest path from the entrance to the nearest valid boundary exit.
- Learning:
  - Model each open cell as a graph node.
  - Explore four-directional neighbors using a queue.
  - Track visited cells to prevent repeated traversal.
  - Use BFS levels or distance tracking to find the shortest path.
  - Do not count the entrance itself as an exit.

## 2. Aptitude

- Topic: Set Theory & Venn Diagrams
- Target: 10 questions
- Status: Completed — user-reported
- Score: Not recorded

## 3. Required Files

Folder: `Day_157_Graph_BFS_Shortest_Path/`

- `157-1_leetcode_open_the_lock.cpp`
- `157-2_leetcode_nearest_exit_from_entrance_in_maze.cpp`

Log: `logs/Day_157_Log.md`

## 4. Key Takeaways

- BFS is useful when the goal is to find the shortest path in an unweighted graph.
- Problems can be modeled as state-space graphs even when no explicit graph is provided.
- Visited-state tracking is essential to prevent repeated exploration.
- Grid traversal is a graph traversal problem with four-directional movement.
- Correctly handling starting states, dead ends, and exit conditions matters as much as the traversal itself.

## 5. Errors and Mistakes

- No specific coding errors or failed attempts were reported.
- Aptitude score and individual answer accuracy were not recorded.

## 6. Completion and Proof Checklist

- [x] Both LeetCode problems reported completed.
- [x] 10 aptitude questions reported completed.
- [ ] Both C++ files saved in the Day 157 folder — verify locally.
- [ ] Aptitude answers and score recorded, if available.
- [ ] Day 157 log saved.
- [ ] Git commit and push verified.
- [ ] LinkedIn post published.

**Completion:** 100% of the assigned work reported complete. Repository and publication proof remain to be verified.

**Next action:** Verify the two solution files, save this log, commit and push the Day 157 folder, and publish the LinkedIn update.