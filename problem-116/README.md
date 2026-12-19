# Problem 116: Level Order Traversal of Binary Tree

Given a binary tree, print all node values level by level from top to bottom and left to right.<br>
For example:<br>
Input: root=15, left=10(8,12), right=20(16,25)<br>
Output: 15 10 20 8 12 16 25<br>
Algorithm:<br>
If the root is NULL, return.<br>
Push the root onto a queue and loop while the queue is non-empty.<br>
Pop the front node, print its value, and enqueue its left and right children if present.<br>
Time complexity: O(N)<br>
Space complexity: O(W)<br>
Test set:<br>
Case 1:<br>
Input: 7-node complete BST rooted at 15<br>
Output: 15 10 20 8 12 16 25
