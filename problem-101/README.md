# Problem 101: Report all occurrences of an element in row wise and column wise sorted matrix in linear time

Given an M x N matrix sorted ascending in every row and column, print all positions holding target x.<br>
For example:<br>
Input: 4x5 sorted matrix, x = 3<br>
Output: (0, 3) (2, 2) (3, 0)<br>
Algorithm:<br>
Start at the top-right cell (0, n - 1).<br>
If a[i][j] > x move left (j--); if a[i][j] < x move down (i++).<br>
If a[i][j] == x, report (i, j) (and any adjacent duplicates to its left in the same row), then move down (i++).<br>
Time complexity: O(M + N) without duplicates<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: x = 3<br>
Output: (0, 3) (2, 2) (3, 0)<br>
Case 2:<br>
Input: x = 10<br>
Output: Not found
