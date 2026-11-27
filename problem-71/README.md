# Problem 71: Kruskal’s Algorithm for finding Minimum Spanning Tree

Given a weighted undirected connected graph, find its Minimum Spanning Tree and total weight using Kruskal's algorithm.<br>
For example:<br>
Input: 6 vertices, 9 weighted edges<br>
Output: 5 MST edges, total weight 30<br>
Algorithm:<br>
Sort all edges in ascending order of weight using qsort.<br>
Initialize a Disjoint-Set structure with n separate components.<br>
Scan edges in order; add edge (u, v) to the MST whenever its endpoints belong to different components.<br>
Time complexity: O(E log E)<br>
Space complexity: O(V + E)<br>
Test set:<br>
Case 1:<br>
Input: 6 vertices, 9 weighted edges<br>
Output: 5 MST edges, MST weight = 30
