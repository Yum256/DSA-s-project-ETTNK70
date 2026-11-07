# Problem 33: Check if given binary tree is height balanced or not

Given a binary tree, check whether the heights of left and right subtrees differ by at most 1 at every node.<br>
For example:<br>
Input: 1(2(4,5),3)<br>
Output: Balanced<br>
Algorithm:<br>
Use a single bottom-up DFS returning the subtree height, or -1 immediately if unbalanced.<br>
If either child returns -1 or |leftHeight - rightHeight| > 1, return -1.<br>
Otherwise return max(leftHeight, rightHeight) + 1.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 5-node tree 1(2(4,5),3)<br>
Output: Balanced<br>
Case 2:<br>
Input: left chain 1 -> 2 -> 3<br>
Output: Not balanced
