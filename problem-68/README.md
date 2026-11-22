# Problem 68: Determine if an undirected graph is a Tree (Acyclic Connected Graph)

Given an undirected graph with V vertices and E edges, check whether it forms a valid tree.<br>
For example:<br>
Input: 5-vertex path graph (4 edges)<br>
Output: Yes<br>
Algorithm:<br>
An undirected graph is a tree if and only if it has exactly V - 1 edges and is fully connected.<br>
Reject immediately if edge count m != n - 1.<br>
Run DFS from vertex 0 and verify every vertex was visited.<br>
Time complexity: O(V^2)<br>
Space complexity: O(V)<br>
Test set:<br>
Case 1:<br>
Input: 5 vertices, 4 edges connected path<br>
Output: Yes<br>
Case 2:<br>
Input: 5 vertices, 4 edges with triangle + isolated edge<br>
Output: No
