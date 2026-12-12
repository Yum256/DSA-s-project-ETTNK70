# Problem 98: Replace all occurrences of 0 that are not surrounded by 1 in a binary matrix

Given a binary matrix, replace every 0 that is not completely surrounded by 1s (i.e., connected to the border in 8 directions) with 1.<br>
For example:<br>
Input: 5x6 matrix with border-connected 0s at top-right and enclosed 0s inside<br>
Output: border-connected 0s become 1 while enclosed 0s stay 0<br>
Algorithm:<br>
Start an 8-direction DFS flood fill from every 0 located on the four borders.<br>
Temporarily mark all visited border-connected 0s as 2.<br>
Finally scan the matrix and convert every cell marked 2 to 1, leaving enclosed 0s unchanged.<br>
Time complexity: O(M * N)<br>
Space complexity: O(M * N) recursion worst case<br>
Test set:<br>
Case 1:<br>
Input: 5x6 binary matrix<br>
Output: enclosed zeros at (1,1), (3,1), and (3,3) remain 0
