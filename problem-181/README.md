# Problem 181: Convert given binary tree to full tree by removing half nodes

Given a binary tree, remove all half nodes (nodes with exactly one child) so every remaining node has either 0 or 2 children.<br>
For example:<br>
Input: 8-node tree 0(1(3(5,-),-), 2(-,4(6,7)))<br>
Output (inorder): 5 0 6 4 7<br>
Algorithm:<br>
Recurse in post-order in xoa_nut_mot_con to clean both left and right subtrees first.<br>
If the current node is a leaf or has two children, keep it unchanged and return it.<br>
If it has exactly one child, save that child pointer, free the half node, and return the child to replace it.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree 0(1(3(5,-),-), 2(-,4(6,7)))<br>
Output: Case 1: 5 0 6 4 7<br>
Case 2:<br>
Input: 5-node tree 1(2(-,4), 3(5,-))<br>
Output: Case 2: 4 1 5
