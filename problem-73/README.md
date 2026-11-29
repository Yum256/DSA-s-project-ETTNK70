# Problem 73: All-Pairs Shortest Paths — Floyd Warshall Algorithm

Given a weighted directed graph without negative cycles, compute shortest path distances between every pair of vertices.<br>
For example:<br>
Input: 4x4 adjacency matrix with edge weights including negatives<br>
Output: 4x4 all-pairs shortest distance matrix<br>
Algorithm:<br>
Copy the weight matrix into kc[][].<br>
For each intermediate vertex k and pair (i, j), relax kc[i][j] using kc[i][k] + kc[k][j].<br>
Guard against VO_CUNG additions so unreachable paths never corrupt finite values.<br>
Time complexity: O(V^3)<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: 4-vertex directed graph<br>
Output: 4x4 matrix of shortest path costs
