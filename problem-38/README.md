# Problem 38: Determine if given Binary Tree is a BST or not

Given a binary tree, verify whether it satisfies the strict Binary Search Tree ordering property.<br>
For example:<br>
Input: root=15, left=10(8,12), right=20<br>
Output: Yes<br>
Algorithm:<br>
Pass valid open range (nho, lon) down the recursion, starting with (LLONG_MIN, LLONG_MAX).<br>
If the node value falls outside the range (<= nho or >= lon), return 0.<br>
Recurse left with (nho, node->val) and right with (node->val, lon).<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: valid BST rooted at 15<br>
Output: Yes<br>
Case 2:<br>
Input: tree with 18 inside left subtree of 15<br>
Output: No
