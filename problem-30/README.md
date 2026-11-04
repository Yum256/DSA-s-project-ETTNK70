# Problem 30: Convert binary tree to its mirror

Given a binary tree, convert it in-place into its mirror by swapping the left and right child of every node.<br>
For example:<br>
Input (preorder): 1 2 4 5 3 6 7<br>
Output (preorder): 1 3 7 6 2 5 4<br>
Algorithm:<br>
If the current node is NULL, return immediately.<br>
Recursively mirror the left and right subtrees in postorder.<br>
Swap the current node's left and right pointers using a temporary pointer.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: complete tree 1..7 (preorder: 1 2 4 5 3 6 7)<br>
Output: preorder: 1 3 7 6 2 5 4
