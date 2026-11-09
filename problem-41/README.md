# Problem 41: Find K’th smallest and K’th largest element in BST

Given a Binary Search Tree and an integer k, find both the k'th smallest and k'th largest keys.<br>
For example:<br>
Input: {15, 10, 20, 8, 12, 16, 25}, k = 2<br>
Output: smallest=10, largest=20<br>
Algorithm:<br>
For the k'th smallest element, run inorder traversal (left, root, right) and stop when the visit count equals k.<br>
For the k'th largest element, run reverse inorder traversal (right, root, left) and stop when the count equals k.<br>
Time complexity: O(H + K)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: k = 2<br>
Output: smallest=10 largest=20<br>
Case 2:<br>
Input: k = 3<br>
Output: smallest=12 largest=16
