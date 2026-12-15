# Problem 103: Check if given matrix is Toeplitz matrix or not

Given an M x N matrix, check whether every top-left to bottom-right diagonal holds equal elements.<br>
For example:<br>
Input: 4x5 matrix with constant diagonals<br>
Output: Yes<br>
Algorithm:<br>
Loop through all cells starting from row 1 and column 1.<br>
If any cell a[i][j] differs from its top-left neighbor a[i - 1][j - 1], return 0.<br>
If all checks pass, return 1.<br>
Time complexity: O(M * N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 4x5 Toeplitz matrix<br>
Output: Yes<br>
Case 2:<br>
Input: 3x3 matrix with mismatch at (1, 2)<br>
Output: No
