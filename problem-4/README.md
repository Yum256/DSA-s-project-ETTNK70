# Problem 4: Find path from source to destination in a matrix that satisfies given constraints

Given an N x N matrix of positive integers, find a path from (0, 0) to (N - 1, N - 1) where each cell value tells the exact jump length allowed in the 4 directions.<br>
For example:<br>
Input: 4x4 matrix starting at (0, 0) with value 2<br>
Output: (0, 0) -> (0, 2) -> (0, 1) -> (1, 1) -> (1, 0) -> (2, 0) -> (3, 0) -> (3, 1) -> (3, 2) -> (2, 2) -> (1, 2) -> (1, 3) -> (3, 3)<br>
Algorithm:<br>
Start backtracking from (0, 0) and store the current path coordinates in two arrays.<br>
At cell (x, y), compute the 4 candidate jumps by moving a[x][y] steps up, down, left, or right.<br>
Skip out-of-bounds or visited cells and mark the current cell as visited to avoid cycles.<br>
Stop as soon as one path reaches (N - 1, N - 1), otherwise unmark and backtrack.<br>
Time complexity: O(4^(N^2))<br>
Space complexity: O(N^2)<br>
Test set:<br>
Case 1:<br>
Input: 4x4 matrix<br>
Output: valid jump path to (3, 3)<br>
Case 2:<br>
Input: 3x3 matrix with jump 3 at (0, 0)<br>
Output: No path
