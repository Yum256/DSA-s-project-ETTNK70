# Problem 65: Topological Sorting in a DAG

Given a Directed Acyclic Graph (DAG), print a valid linear ordering where every edge u -> v has u before v.<br>
For example:<br>
Input: 6 vertices, edges (5,2),(5,0),(4,0),(4,1),(2,3),(3,1)<br>
Output: 5 4 2 3 1 0<br>
Algorithm:<br>
Run DFS starting from every unvisited vertex.<br>
After finishing all outgoing neighbors of u, push u onto stack ngan_xep.<br>
Pop and print vertices from the stack in reverse finish order.<br>
Time complexity: O(V^2)<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: 6-vertex DAG<br>
Output: 5 4 2 3 1 0
