# Problem 67: Transitive Closure of a Graph

Given a directed graph, compute its reachability matrix where entry (i, j) is 1 if j is reachable from i.<br>
For example:<br>
Input: 4 vertices, edges (0,2),(1,0),(3,1)<br>
Output: 4x4 boolean reachability matrix<br>
Algorithm:<br>
Initialize kq[i][j] to 1 if i == j or edge (i, j) exists.<br>
Run three nested loops (k, i, j) setting kq[i][j] = kq[i][j] || (kq[i][k] && kq[k][j]).<br>
Print the resulting reachability matrix.<br>
Time complexity: O(V^3)<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: 4 vertices, edges (0,2),(1,0),(3,1)<br>
Output: 4x4 Warshall closure matrix
