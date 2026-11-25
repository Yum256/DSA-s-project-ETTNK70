# Problem 69: Check if given digraph is a DAG (Directed Acyclic Graph) or not

Given a directed graph, check whether it has no directed cycles (is a DAG).<br>
For example:<br>
Input: 4 vertices, edges (0,1),(1,2),(0,2),(2,3)<br>
Output: DAG<br>
Algorithm:<br>
Track 3 DFS states per vertex: 0 (unvisited), 1 (currently on stack), 2 (finished).<br>
If DFS ever encounters a neighbor with state 1, a back-edge and cycle exist.<br>
If no cycle is found across all vertices, the digraph is a DAG.<br>
Time complexity: O(V^2)<br>
Space complexity: O(V)<br>
Test set:<br>
Case 1:<br>
Input: 4-vertex acyclic digraph<br>
Output: DAG<br>
Case 2:<br>
Input: 3-vertex cycle<br>
Output: Not DAG
