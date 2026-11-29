# Problem 75: Greedy coloring of graph

Given an undirected graph, assign colors to vertices greedily so no two adjacent vertices share the same color.<br>
For example:<br>
Input: 6 vertices, 8 edges<br>
Output: valid coloring using 3 colors (0, 1, 2)<br>
Algorithm:<br>
Process vertices in order from 0 to n - 1 with all colors initially -1.<br>
Mark all colors already used by neighbors of vertex u in array da_dung.<br>
Assign u the smallest non-negative color not marked in da_dung.<br>
Time complexity: O(V^2)<br>
Space complexity: O(V)<br>
Test set:<br>
Case 1:<br>
Input: 6 vertices, 8 edges<br>
Output: vertex-to-color mapping using colors 0..2
