# Problem 63: Arrival and Departure Time of Vertices in DFS

Given a directed graph, compute the DFS arrival and departure timestamps for every vertex.<br>
For example:<br>
Input: 6 vertices, 7 directed edges<br>
Output: (arrival, departure) pair for vertices 0..5<br>
Algorithm:<br>
Keep a global clock thoi_gian starting at 0.<br>
On entering vertex u, mark it visited and set den[u] = ++thoi_gian.<br>
After exploring all unvisited outgoing neighbors, set roi[u] = ++thoi_gian.<br>
Time complexity: O(V^2)<br>
Space complexity: O(V^2)<br>
Test set:<br>
Case 1:<br>
Input: 6 vertices, 7 directed edges<br>
Output: arrival and departure pairs covering 1..12
