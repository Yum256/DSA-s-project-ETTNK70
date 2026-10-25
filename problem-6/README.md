# Problem 6: Print all k-colorable configurations of the graph (Vertex coloring of graph)

Given an undirected graph and an integer k, print all ways to assign colors 1..k to vertices so no adjacent vertices share the same color.<br>
For example:<br>
Input: triangle graph with 3 vertices, k = 2<br>
Output: Total: 0<br>
Algorithm:<br>
Represent the graph with an adjacency matrix and store vertex colors in an array.<br>
Process vertices one by one from 0 to n - 1 using backtracking.<br>
For each vertex, try every color from 1 to k that is not used by any neighbor.<br>
When all vertices are colored, print the configuration and backtrack by resetting the color to 0.<br>
Time complexity: O(k^V * V)<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: 6 vertices, 8 edges, k = 3<br>
Output: all valid 3-colorings (Total: 18)<br>
Case 2:<br>
Input: triangle (3 vertices, 3 edges), k = 2<br>
Output: Total: 0
