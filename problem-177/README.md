# Problem 177: Find the diagonal sum of given binary tree

Given a binary tree, compute the sum of all nodes lying on each top-left-to-bottom-right diagonal.<br>
For example:<br>
Input: 7-node tree 1(2(4,5), 3(6,7))<br>
Output: 11 13 4<br>
Algorithm:<br>
Assign diagonal index d = 0 to the root node.<br>
Keep the same index d when moving to the right child and increment to d + 1 when moving to the left child.<br>
Accumulate each node's value into tong[d] during DFS while tracking max_d.<br>
Print tong[0..max_d] after traversal finishes.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree 1(2(4,-), 3(5(7,8), 6))<br>
Output: Case 1: 10 15 11<br>
Case 2:<br>
Input: 7-node tree 1(2(4,5), 3(6,7))<br>
Output: Case 2: 11 13 4
