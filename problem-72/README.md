# Problem 72: Single-Source Shortest Paths — Dijkstra’s Algorithm

Given a directed graph with non-negative edge weights and a source vertex, compute shortest distances to all vertices.<br>
For example:<br>
Input: 5 vertices, 9 edges, source = 0<br>
Output: 0->0: 0, 0->1: 4, 0->2: 6, 0->3: 5, 0->4: 3<br>
Algorithm:<br>
Initialize distances kc[] to VO_CUNG and kc[source] = 0.<br>
Repeat V times: pick the unvisited vertex u with minimum kc[u] and mark it visited.<br>
Relax every outgoing edge (u, v) if kc[u] + w < kc[v].<br>
Time complexity: O(V^2)<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: 5-vertex weighted digraph, source = 0<br>
Output: distances 0, 4, 6, 5, 3
