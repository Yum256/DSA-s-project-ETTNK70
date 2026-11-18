# Problem 57: Find the minimum cost to reach last cell of the matrix from its first cell

Given an M x N cost matrix, find the minimum total cost from (0, 0) to (M - 1, N - 1) moving only right or down.<br>
For example:<br>
Input: 3x3 matrix {{1,3,1},{1,5,1},{4,2,1}}<br>
Output: 7<br>
Algorithm:<br>
Store in dp[i][j] the minimum cost to reach cell (i, j).<br>
Row 0 can only come from the left and column 0 can only come from above.<br>
For all other cells, set dp[i][j] = a[i][j] + min(dp[i - 1][j], dp[i][j - 1]).<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: 5x5 cost matrix<br>
Output: 36<br>
Case 2:<br>
Input: 3x3 cost matrix<br>
Output: 7
