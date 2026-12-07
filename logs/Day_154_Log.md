# Day 154 Log — BFS State-Space Search & Topological Sorting

**Date:** 7 December 2026  
**Challenge:** 180-Day DSA Preparation  
**Status:** User-reported complete

## 1. LeetCode Problems

### Problem 1: #2059 — Minimum Operations to Convert Number

- Difficulty: Medium
- Topics: BFS, State-Space Search, Queue, Visited Array
- Focus: Finding the minimum number of operations required to convert a starting number into a target number using the given operations.
- Learning:
  - Model each possible number as a state in a graph.
  - Treat valid operations as transitions between states.
  - Use BFS to find the minimum number of operations.
  - Track visited states to avoid unnecessary repeated processing.

### Problem 2: #2115 — Find All Possible Recipes from Given Supplies

- Difficulty: Medium
- Topics: Topological Sorting, Directed Graphs, Indegree, Queue
- Focus: Determining which recipes can be prepared using available supplies and other recipes.
- Learning:
  - Represent ingredient dependencies using a directed graph.
  - Use indegree to track unresolved ingredient dependencies.
  - Apply Kahn’s Algorithm to process available ingredients.
  - Mark recipes as available when all required ingredients become available.

## 2. Aptitude

- Topic: Probability
- Target: 10 questions
- Completion: 10 questions reported complete
- Score: Not recorded

## 3. Required Files

- `154-1_leetcode_minimum_operations_to_convert_number.cpp`
- `154-2_leetcode_find_all_possible_recipes_from_given_supplies.cpp`

## 4. Key Takeaways

- BFS can solve shortest-path problems in an implicitly constructed state-space graph.
- Each state represents a possible configuration, and each valid operation represents a transition.
- A visited structure prevents repeated exploration of states.
- Topological sorting processes dependencies in the correct order.
- Kahn’s Algorithm uses indegree and a queue to process nodes whose dependencies are satisfied.

## 5. Proof Checklist

- [ ] Both LeetCode submissions show Accepted.
- [ ] Exactly two C++ solution files are saved in the Day 154 folder.
- [ ] Aptitude answers and score are recorded.
- [ ] `logs/Day_154_Log.md` is saved.
- [ ] Git commit and push are verified.
- [ ] LinkedIn post is published.

**Overall:** Day 154 reported complete. Repository, submission, and publication proof remain to be verified.