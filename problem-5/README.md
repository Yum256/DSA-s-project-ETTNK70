# Problem 5: Find total number of unique paths in a maze from source to destination

Given an N x N binary maze (1 is open, 0 is blocked), count all simple paths from (0, 0) to (N - 1, N - 1) moving in 4 directions.<br>
For example:<br>
Input: 4x4 maze<br>
Output: 4<br>
Algorithm:<br>
Check that both start and destination cells are open.<br>
Run backtracking from (0, 0), marking each visited cell so a path never repeats a cell.<br>
Try moving up, down, left, and right to open unvisited neighbors.<br>
Increment the counter whenever (N - 1, N - 1) is reached, then unmark on return.<br>
Time complexity: O(4^(N^2))<br>
Space complexity: O(N^2)<br>
Test set:<br>
Case 1:<br>
Input: 4x4 maze<br>
Output: 4<br>
Case 2:<br>
Input: 3x3 blocked maze<br>
Output: 0
