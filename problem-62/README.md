# Problem 62: Depth First Search (DFS) | Iterative & Recursive Implementation

Given an undirected graph and a start vertex, traverse it in DFS order both recursively and iteratively.<br>
For example:<br>
Input: 7-vertex tree rooted at 0<br>
Output: 0 1 3 4 2 5 6<br>
Algorithm:<br>
Store the graph in an adjacency matrix and mark visited vertices in array dd.<br>
Recursive: mark u visited, print u, and recurse on each unvisited neighbor.<br>
Iterative: push start onto a stack; pop u, skip if visited, print u, and push unvisited neighbors in reverse order.<br>
Time complexity: O(V^2) with adjacency matrix<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: 7 vertices, 6 edges, start 0 (recursive)<br>
Output: 0 1 3 4 2 5 6<br>
Case 2:<br>
Input: 7 vertices, 6 edges, start 0 (iterative)<br>
Output: 0 1 3 4 2 5 6
