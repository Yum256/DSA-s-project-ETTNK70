# Problem 178: Print Diagonal Traversal of Binary Tree

Given a binary tree, print its nodes grouped by each slope -1 diagonal from top-right to bottom-left.<br>
For example:<br>
Input: 8-node tree 1(2(4,-), 3(5(7,8), 6))<br>
Output: [1 3 6] [2 5 8] [4 7]<br>
Algorithm:<br>
Enqueue the root followed by a NULL sentinel marking the end of the current diagonal.<br>
When dequeuing a non-null node p, follow p = p->phai printing every node on that diagonal.<br>
For every visited node along the right chain, enqueue its non-null left child for the next diagonal.<br>
When NULL is dequeued, close the diagonal group and enqueue another NULL if more nodes remain.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree 1(2(4,-), 3(5(7,8), 6))<br>
Output: Case 1: [1 3 6] [2 5 8] [4 7]<br>
Case 2:<br>
Input: 7-node tree 1(2(4,5), 3(6,7))<br>
Output: Case 2: [1 3 7] [2 5 6] [4]
