# Problem 2: Print all Possible Knight’s Tours in a chessboard

Given an N x N chessboard and a knight starting at (0, 0), find all tours that visit every square exactly once.<br>
For example:<br>
Input: N = 5, start = (0, 0)<br>
Output: 304 valid tours (printing first 2 to keep output short)<br>
Algorithm:<br>
Store the visit order in an N x N matrix initialized to 0.<br>
From cell (x, y) at step k, try all 8 knight moves (dx, dy).<br>
If the next cell is inside the board and unvisited, recurse with step k + 1.<br>
When step equals N * N, record the tour; backtrack by resetting the cell back to 0.<br>
Time complexity: O(8^(N^2))<br>
Space complexity: O(N^2)<br>
Test set:<br>
Case 1:<br>
Input: N = 4<br>
Output: Total tours: 0<br>
Case 2:<br>
Input: N = 5 (first 2 boards printed)<br>
Output: Total tours: 304
