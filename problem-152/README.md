# Problem 152: Find Longest Possible Route in a Matrix

Given an M x N binary matrix (1 is open, 0 is blocked), find the length of the longest simple path from source to destination.<br>
For example:<br>
Input: 4x5 matrix, start (0, 0), end (3, 4)<br>
Output: 11<br>
Algorithm:<br>
Use backtracking with a visited matrix dd to explore all 4 directions without revisiting any cell.<br>
Whenever the destination (tx, ty) is reached, update kq with the maximum step count.<br>
Unmark the current cell when returning so other routes can reuse it.<br>
Time complexity: O(4^(M*N))<br>
Space complexity: O(M*N)<br>
Test set:<br>
Case 1:<br>
Input: 4x5 matrix, (0, 0) -> (3, 4)<br>
Output: 11<br>
Case 2:<br>
Input: 3x3 blocked matrix, (0, 0) -> (2, 2)<br>
Output: -1
