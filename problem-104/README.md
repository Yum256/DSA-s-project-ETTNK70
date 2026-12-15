# Problem 104: In-place rotate the matrix by 180 degrees

Given an N x N matrix, rotate it 180 degrees in place.<br>
For example:<br>
Input: 4x4 matrix 1..16<br>
Output: first row becomes 16 15 14 13<br>
Algorithm:<br>
Swap each element a[i][j] in the top half with its opposite cell a[n - 1 - i][n - 1 - j].<br>
If n is odd, also reverse the middle row from left to right.<br>
Time complexity: O(N^2)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 4x4 matrix 1..16<br>
Output: rows reversed top-to-bottom and left-to-right
