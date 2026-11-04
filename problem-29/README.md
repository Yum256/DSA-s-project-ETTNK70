# Problem 29: Check if given binary Tree has symmetric structure or not

Given a binary tree, check whether its left and right subtrees have mirror-image shapes (ignoring node values).<br>
For example:<br>
Input: root=1, left=2(_,4), right=3(5,_)<br>
Output: Yes<br>
Algorithm:<br>
An empty tree is symmetric.<br>
Compare the left and right subtrees recursively: both NULL returns 1, one NULL returns 0.<br>
Otherwise verify (a->left mirrors b->right) and (a->right mirrors b->left).<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: root=1, left=2(_,4), right=3(5,_)<br>
Output: Yes<br>
Case 2:<br>
Input: root=1, left=2(4,_), right=3(5,_)<br>
Output: No
