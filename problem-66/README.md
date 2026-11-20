# Problem 66: Kahn’s Topological Sort Algorithm

Given a directed graph, compute a topological ordering using Kahn's BFS algorithm or detect a cycle.<br>
For example:<br>
Input: 6-vertex DAG<br>
Output: 4 5 0 2 3 1<br>
Algorithm:<br>
Compute the in-degree bac_vao[v] for every vertex and enqueue all vertices with in-degree 0.<br>
Repeatedly pop u, append it to result kq, and decrement in-degree of each neighbor; enqueue any neighbor reaching 0.<br>
If fewer than n vertices are processed, the graph contains a cycle.<br>
Time complexity: O(V^2)<br>
Space complexity: O(V)<br>
Test set:<br>
Case 1:<br>
Input: 6-vertex DAG<br>
Output: 4 5 0 2 3 1<br>
Case 2:<br>
Input: 3-vertex cycle<br>
Output: Graph has cycle
