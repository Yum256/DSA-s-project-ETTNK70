# Problem 40: Find Lowest Common Ancestor (LCA) of two nodes in a Binary Search Tree

Given a BST and two keys x and y, find their lowest common ancestor.<br>
For example:<br>
Input: {15, 10, 20, 8, 12, 16, 25}, x = 8, y = 12<br>
Output: 10<br>
Algorithm:<br>
Check that both keys exist in the BST.<br>
Starting at the root, move left if both x and y are smaller than the current node, or right if both are larger.<br>
The first node where x and y split (or match the node) is the LCA.<br>
Time complexity: O(H)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: x = 8, y = 12<br>
Output: 10<br>
Case 2:<br>
Input: x = 16, y = 25<br>
Output: 20
