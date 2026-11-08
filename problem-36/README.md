# Problem 36: Deletion from BST

Given a Binary Search Tree and a key k, delete the node with key k while preserving the BST property.<br>
For example:<br>
Input: {15, 10, 20, 8, 12, 16, 25}, delete 15<br>
Output: 8 10 12 16 20 25<br>
Algorithm:<br>
Recursively locate the target key k.<br>
If the node has zero or one child, free it and return its non-NULL child (or NULL).<br>
If it has two children, copy the inorder successor's key (minimum in right subtree) and recursively delete that successor.<br>
Time complexity: O(H)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: delete 15 (root with two children)<br>
Output: 8 10 12 16 20 25<br>
Case 2:<br>
Input: delete 8 (leaf node)<br>
Output: 10 12 16 20 25
