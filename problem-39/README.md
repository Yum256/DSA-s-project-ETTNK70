# Problem 39: Find inorder predecessor for given key in a BST

Given a Binary Search Tree and a key k, find the largest node value strictly smaller than k.<br>
For example:<br>
Input: {15, 10, 20, 8, 12, 16, 25}, k = 15<br>
Output: 12<br>
Algorithm:<br>
Walk down from the root while tracking kq as the last ancestor where we moved right.<br>
If we find k and it has a left subtree, return the maximum node inside that left subtree.<br>
Otherwise return kq (NULL if k is the minimum element).<br>
Time complexity: O(H)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: k = 15<br>
Output: 12<br>
Case 2:<br>
Input: k = 16<br>
Output: 15<br>
Case 3:<br>
Input: k = 8<br>
Output: None
