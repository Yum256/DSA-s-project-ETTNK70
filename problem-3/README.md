# Problem 3: Find Shortest Path in Maze

Given a binary matrix where 1 is an open cell and 0 is a wall, find the shortest distance from a source cell to a destination cell.<br>
For example:<br>
Input: 5x5 maze from (0, 0) to (4, 4)<br>
Output: 8<br>
Algorithm:<br>
Use backtracking with a visited matrix to explore all 4 directions from the current cell.<br>
Prune branches whose current step count is already greater than or equal to the best answer found.<br>
When reaching the destination, update the minimum distance.<br>
Unmark the cell when returning so other paths can reuse it.<br>
Time complexity: O(4^(M*N))<br>
Space complexity: O(M*N)<br>
Test set:<br>
Case 1:<br>
Input: 5x5 maze, start (0, 0), end (4, 4)<br>
Output: 8<br>
Case 2:<br>
Input: 3x3 diagonal-only 1s, start (0, 0), end (2, 2)<br>
Output: No path
