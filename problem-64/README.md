# Problem 64: Bipartite Graph

Given an undirected graph, check whether its vertices can be 2-colored so no adjacent pair shares the same color.<br>
For example:<br>
Input: 4-cycle<br>
Output: Bipartite<br>
Algorithm:<br>
Initialize all vertex colors to -1.<br>
For each uncolored component, run BFS assigning color 0 to the start vertex and 1 - color[u] to unvisited neighbors.<br>
If any edge connects two vertices with the same color, the graph is not bipartite.<br>
Time complexity: O(V^2)<br>
Space complexity: O(V)<br>
Test set:<br>
Case 1:<br>
Input: 4-cycle<br>
Output: Bipartite<br>
Case 2:<br>
Input: triangle (3-cycle)<br>
Output: Not bipartite
