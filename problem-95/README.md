# Problem 95: Change all elements of row i and column j in a matrix to 0 if cell (i, j) has value 0

Given an M x N matrix, if any cell (i, j) is 0, set its entire row i and column j to 0 in place.<br>
For example:<br>
Input: 5x5 matrix with zeros at (0,2), (2,2), (4,0)<br>
Output: rows 0, 2, 4 and columns 0, 2 become all zeros<br>
Algorithm:<br>
Record separately whether row 0 or column 0 originally contains a 0.<br>
Reuse row 0 and column 0 as markers for zeros found in the inner submatrix (i >= 1, j >= 1).<br>
Zero out inner cells whose row or column marker is 0, then zero row 0 and column 0 if their flags were set.<br>
Time complexity: O(M * N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 5x5 matrix with 3 zeros<br>
Output: only cells (1,1),(1,3),(1,4),(3,1),(3,3),(3,4) remain 1
