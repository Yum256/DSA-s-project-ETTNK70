# Problem 185: Convert a Binary Tree to BST by maintaining its original structure

Given a binary tree, replace its node values so that it becomes a valid Binary Search Tree while preserving the exact original tree shape.<br>
For example:<br>
Input: 7-node tree 8(3(2,4), 5(6,1))<br>
Output: inorder=1 2 3 4 5 6 8 | preorder=4 2 1 3 6 5 8<br>
Algorithm:<br>
Traverse the binary tree in inorder and collect all node values into array ds.<br>
Sort array ds in ascending order using sap_xep.<br>
Traverse the tree in inorder a second time and write the sorted values back into each node via gan_lai.<br>
Because inorder traversal of a BST is sorted, the structure stays unchanged while the BST property holds.<br>
Time complexity: O(N^2) with simple sort (O(N log N) with optimal sort)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 7-node tree 8(3(2,4), 5(6,1))<br>
Output: Case 1: inorder=1 2 3 4 5 6 8 | preorder=4 2 1 3 6 5 8<br>
Case 2:<br>
Input: 5-node tree 10(2(8,4), 7)<br>
Output: Case 2: inorder=2 4 7 8 10 | preorder=8 4 2 7 10
