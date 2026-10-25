# Problem 1: Print all possible solutions to N Queens problem

Given an N x N chessboard, place N queens so that no two queens attack each other and print all valid boards.<br>
For example:<br>
Input: N = 4<br>
Output: 2 valid board configurations<br>
Algorithm:<br>
Place queens row by row using backtracking.<br>
Keep three arrays to mark used columns, main diagonals (row - col + n), and anti-diagonals (row + col).<br>
Try every column in the current row; if safe, place a queen, recurse to the next row, then undo the mark.<br>
When row reaches n, print the board and increase the solution count.<br>
Time complexity: O(N!)<br>
Space complexity: O(N^2)<br>
Test set:<br>
Case 1:<br>
Input: N = 4<br>
Output: 2 boards (Total: 2)<br>
Case 2:<br>
Input: N = 3<br>
Output: Total: 0
