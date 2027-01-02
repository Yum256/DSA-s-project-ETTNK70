# Problem 176: Print nodes in vertical order of a given Binary Tree (Vertical Traversal)

Given a binary tree, print all nodes grouped by vertical column from leftmost to rightmost and top to bottom within each column.<br>
For example:<br>
Input: 7-node tree 1(2(4,5), 3(6,7))<br>
Output: [4] [2] [1 5 6] [3] [7]<br>
Algorithm:<br>
Run level-order BFS with a queue hd storing each node together with its horizontal distance kc.<br>
Append each dequeued node's value to column bucket cot[kc + LECH] so top-to-bottom order is preserved.<br>
Update the column bounds nho and lon while enqueueing left (kc - 1) and right (kc + 1) children.<br>
Print each column bucket from nho to lon.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 7-node tree 1(2, 3(5(7,8), 6))<br>
Output: Case 1: [2 7] [1 5] [3 8] [6]<br>
Case 2:<br>
Input: 7-node tree 1(2(4,5), 3(6,7))<br>
Output: Case 2: [4] [2] [1 5 6] [3] [7]
