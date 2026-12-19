# Problem 114: Count the number of islands

Given an M x N binary grid (1 is land, 0 is water), count the number of connected islands using 8-directional adjacency.<br>
For example:<br>
Input: 5x5 binary grid<br>
Output: 6<br>
Algorithm:<br>
Scan every cell in the grid with a visited matrix initialized to 0.<br>
Whenever an unvisited land cell (1) is found, run BFS to mark all 8-directionally connected land cells.<br>
Increment the island counter once per BFS launch.<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: 5x5 grid<br>
Output: 6
