# Problem 56: Find size of largest square sub-matrix of 1’s present in given binary matrix

Given a binary matrix, find the side length of the largest square sub-matrix containing only 1s.<br>
For example:<br>
Input: 6x6 binary matrix<br>
Output: 3<br>
Algorithm:<br>
Let dp[i][j] represent the side length of the largest all-1 square ending at bottom-right cell (i, j).<br>
If a[i][j] == 1, set dp[i][j] = 1 on the first row or column, else 1 + min(top, left, top-left).<br>
Track the maximum value encountered across the entire table.<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: 6x6 binary matrix<br>
Output: 3<br>
Case 2:<br>
Input: 2x2 all-zero matrix<br>
Output: 0
