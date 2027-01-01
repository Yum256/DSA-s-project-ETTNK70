# Problem 153: Print All Hamiltonian Path present in a graph

Given an undirected graph and a starting vertex, print all Hamiltonian paths that visit every vertex exactly once.<br>
For example:<br>
Input: complete graph K4, start = 0<br>
Output: 6 Hamiltonian paths (Total: 6)<br>
Algorithm:<br>
Represent the graph with an adjacency matrix ke and track visited vertices in dd.<br>
Store the current path in duong[] starting with bat_dau at step 0.<br>
From vertex u, recurse to every unvisited neighbor v, marking and unmarking dd[v] on backtrack.<br>
When buoc equals n, print the completed path and increment dem.<br>
Time complexity: O(V!)<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: K4 (4 vertices, 6 edges), start = 0<br>
Output: 6 paths (Total: 6)
