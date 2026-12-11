# Problem 96: Print diagonal elements of the matrix having positive slope

Given an M x N matrix, print all diagonals that run from bottom-left to top-right (positive slope).<br>
For example:<br>
Input: 3x4 matrix 1..12<br>
Output: 1 / 5 2 / 9 6 3 / 10 7 4 / 11 8 / 12<br>
Algorithm:<br>
Group cells by their index sum d = i + j from 0 to m + n - 2.<br>
Start each diagonal at the lowest valid row i = min(d, m - 1) and column j = d - i.<br>
Walk upward-right (i--, j++) until leaving the matrix bounds.<br>
Time complexity: O(M * N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 3x4 matrix 1..12<br>
Output: 6 diagonals printed bottom-left to top-right
