# Problem 117: Breadth First Search (BFS) | Iterative & Recursive Implementation

Given an undirected graph and a starting vertex, traverse the graph in BFS order both iteratively and recursively.<br>
For example:<br>
Input: 7-vertex tree rooted at 0<br>
Output: 0 1 2 3 4 5 6<br>
Algorithm:<br>
Store the graph in an adjacency matrix and mark visited vertices in an array.<br>
Iterative: enqueue the start vertex; while non-empty, pop u, print u, and enqueue all unvisited neighbors.<br>
Recursive: pass the queue and front/rear indices into each recursive call, processing one popped vertex per call.<br>
Time complexity: O(V^2) with adjacency matrix<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: 7 vertices, 6 edges, start 0 (iterative)<br>
Output: 0 1 2 3 4 5 6<br>
Case 2:<br>
Input: 7 vertices, 6 edges, start 0 (recursive)<br>
Output: 0 1 2 3 4 5 6
