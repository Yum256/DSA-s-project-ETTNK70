# Problem 184: Convert normal binary tree to Left-child right-sibling binary tree

Given a standard binary tree, convert it in-place to a Left-Child Right-Sibling (LCRS) tree where left points to the first child and right points to the next sibling.<br>
For example:<br>
Input: 5-node tree 1(2, 3(4,5))<br>
Output (preorder): 1 2 3 4 5<br>
Algorithm:<br>
Use post-order recursion in chuyen_lcrs so left and right subtrees are converted first.<br>
If goc->trai is NULL, move goc->phai into goc->trai and set goc->phai to NULL.<br>
Otherwise attach goc->phai as the right sibling of goc->trai (goc->trai->phai = goc->phai) and clear goc->phai.<br>
Print the preorder traversal of the resulting LCRS tree.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree 1(2(4,5), 3(6(7,8),-))<br>
Output: Case 1: 1 2 4 5 3 6 7 8<br>
Case 2:<br>
Input: 5-node tree 1(2, 3(4,5))<br>
Output: Case 2: 1 2 3 4 5
