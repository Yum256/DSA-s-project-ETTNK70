# Problem 99: In-place rotate the matrix by 90 degrees in clock-wise direction

Given an N x N square matrix, rotate it 90 degrees clockwise in place.<br>
For example:<br>
Input: 4x4 matrix 1..16<br>
Output: first row becomes 13 9 5 1<br>
Algorithm:<br>
First transpose the matrix in place by swapping a[i][j] with a[j][i] for all j > i.<br>
Then reverse every row individually from left to right.<br>
Time complexity: O(N^2)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 4x4 matrix 1..16<br>
Output: rows become (13,9,5,1), (14,10,6,2), (15,11,7,3), (16,12,8,4)
