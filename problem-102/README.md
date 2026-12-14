# Problem 102: Calculate sum of all elements in a sub-matrix in constant time

Given an M x N matrix and rectangular queries (r1, c1) to (r2, c2), answer each sub-matrix sum in O(1) time after preprocessing.<br>
For example:<br>
Input: 5x5 matrix, query (1, 1) to (3, 3)<br>
Output: 38<br>
Algorithm:<br>
Build a 1-indexed 2D prefix sum table tien_to[i][j] = a[i-1][j-1] + tien_to[i-1][j] + tien_to[i][j-1] - tien_to[i-1][j-1].<br>
Answer any rectangle query (r1, c1) to (r2, c2) with inclusion-exclusion:<br>
tien_to[r2+1][c2+1] - tien_to[r1][c2+1] - tien_to[r2+1][c1] + tien_to[r1][c1].<br>
Time complexity: O(M * N) preprocess, O(1) per query<br>
Space complexity: O(M * N)<br>
Test set:<br>
Case 1:<br>
Input: (1, 1) to (3, 3)<br>
Output: 38<br>
Case 2:<br>
Input: (2, 2) to (4, 4)<br>
Output: 44
