# Problem 111: Chess Knight Problem — Find Shortest path from source to destination

Given an N x N chessboard, find the minimum number of knight moves from a source cell to a destination cell.<br>
For example:<br>
Input: N = 8, (0, 7) to (7, 0)<br>
Output: 6<br>
Algorithm:<br>
Run BFS from the source square using a distance matrix initialized to -1.<br>
For each popped square, explore all 8 possible knight moves inside the board.<br>
Mark unvisited neighbors with d[x][y] + 1 and enqueue them; return as soon as the target is popped.<br>
Time complexity: O(N^2)<br>
Space complexity: O(N^2)<br>
Test set:<br>
Case 1:<br>
Input: 8x8, (0, 7) -> (7, 0)<br>
Output: 6<br>
Case 2:<br>
Input: 8x8, (0, 0) -> (1, 1)<br>
Output: 4
