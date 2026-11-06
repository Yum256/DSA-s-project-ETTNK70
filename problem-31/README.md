# Problem 31: Find Lowest Common Ancestor (LCA) of two nodes in a binary tree

Given a binary tree and two node values x and y, find their lowest common ancestor.<br>
For example:<br>
Input: root=1, x = 7, y = 6<br>
Output: 3<br>
Algorithm:<br>
First verify that both x and y exist in the tree so missing keys are handled cleanly.<br>
Run a recursive search returning the current node if it is NULL, x, or y.<br>
If both left and right recursive calls return non-NULL, the current node is the LCA; otherwise return the non-NULL side.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: x = 7, y = 6<br>
Output: LCA(7, 6) = 3<br>
Case 2:<br>
Input: x = 4, y = 8<br>
Output: LCA(4, 8) = 1<br>
Case 3:<br>
Input: x = 7, y = 99<br>
Output: LCA(7, 99) = Not found
