# Problem 43: Find a pair with given sum in a BST

Given a Binary Search Tree and a target sum, find two nodes whose values add up to the target.<br>
For example:<br>
Input: {15, 10, 20, 8, 12, 16, 25}, target = 28<br>
Output: (8, 20)<br>
Algorithm:<br>
Store the BST elements into an array using inorder traversal so the array is sorted.<br>
Run two pointers dau = 0 and cuoi = n - 1 moving inward.<br>
If luu[dau] + luu[cuoi] equals target, print the pair; increase dau if too small, else decrease cuoi.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: target = 28<br>
Output: (8, 20)<br>
Case 2:<br>
Input: target = 50<br>
Output: Not found
