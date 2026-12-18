# Problem 112: Shortest path in a Maze | Lee algorithm

Given a binary maze (1 is open, 0 is wall), find the shortest path length between source and destination using BFS.<br>
For example:<br>
Input: 5x5 maze, (0, 0) to (4, 4)<br>
Output: 8<br>
Algorithm:<br>
Verify both start and target cells are open.<br>
Run Lee's BFS algorithm with a queue and a distance grid initialized to -1.<br>
Visit 4-directional open unvisited neighbors with distance + 1 and stop when reaching the destination.<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: 5x5 maze, (0, 0) -> (4, 4)<br>
Output: 8<br>
Case 2:<br>
Input: 5x5 maze, (0, 0) -> blocked (1, 0)<br>
Output: -1
