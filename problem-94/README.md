# Problem 94: Print Matrix in Spiral Order

Given an M x N matrix, print all its elements in clockwise spiral order starting from the top-left corner.<br>
For example:<br>
Input: 2x3 matrix {{1,2,3},{4,5,6}}<br>
Output: 1 2 3 6 5 4<br>
Algorithm:<br>
Track four boundaries: tren (top), duoi (bottom), trai (left), and phai (right).<br>
Sweep across the top row, down the right column, back across the bottom row (if tren <= duoi), and up the left column (if trai <= phai).<br>
Shrink the corresponding boundary after each sweep until boundaries cross.<br>
Time complexity: O(M * N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 4x4 spiral matrix<br>
Output: 1 2 3 ... 16<br>
Case 2:<br>
Input: 2x3 matrix {{1,2,3},{4,5,6}}<br>
Output: 1 2 3 6 5 4
