# Problem 97: Find all paths from first cell to last cell of a matrix

Given an M x N matrix, print all paths from (0, 0) to (M - 1, N - 1) moving only right or down.<br>
For example:<br>
Input: 3x3 matrix 1..9<br>
Output: 6 paths<br>
Algorithm:<br>
Use recursion while storing the current path values in array luu.<br>
Append a[i][j] to luu; if at (M - 1, N - 1), print the whole path.<br>
Otherwise recurse right (if j + 1 < N) and down (if i + 1 < M).<br>
Time complexity: O(C(M+N-2, M-1) * (M+N))<br>
Space complexity: O(M + N)<br>
Test set:<br>
Case 1:<br>
Input: 3x3 matrix 1..9<br>
Output: 6 paths ending at 9
