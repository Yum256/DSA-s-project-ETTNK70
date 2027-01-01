# Problem 151: Spiral Order Traversal of Binary Tree

Given a binary tree, print its nodes level by level in spiral (zigzag) order: odd levels left to right, even levels right to left.<br>
For example:<br>
Input: root=15, left=10(8,12), right=20(16,25)<br>
Output: 15 20 10 8 12 16 25<br>
Algorithm:<br>
Use two stacks ngan_xep_1 (left-to-right levels) and ngan_xep_2 (right-to-left levels).<br>
Start by pushing the root onto ngan_xep_1.<br>
Pop nodes from ngan_xep_1, print them, and push left child then right child into ngan_xep_2.<br>
Pop nodes from ngan_xep_2, print them, and push right child then left child into ngan_xep_1 until both stacks are empty.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 7-node tree rooted at 15<br>
Output: 15 20 10 8 12 16 25<br>
Case 2:<br>
Input: 9-node tree rooted at 1 with leaves 8 and 9<br>
Output: 1 3 2 4 5 6 7 9 8
