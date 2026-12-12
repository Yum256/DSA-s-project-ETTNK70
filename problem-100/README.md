# Problem 100: Count negative elements present in sorted matrix in linear time

Given an M x N matrix sorted ascending along every row and column, count all negative elements in linear time.<br>
For example:<br>
Input: 4x5 sorted matrix<br>
Output: 6<br>
Algorithm:<br>
Start at the top-right corner (0, n - 1).<br>
If a[i][j] < 0, all j + 1 elements in row i up to column j are negative, so add j + 1 and move down (i++).<br>
Otherwise move left (j--) until leaving the matrix.<br>
Time complexity: O(M + N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 4x5 sorted matrix<br>
Output: 6
