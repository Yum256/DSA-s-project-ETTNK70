# Problem 182: Truncate given binary tree to remove nodes which lie on a path having sum less than K

Given a binary tree and threshold K, remove every node that does not belong to any root-to-leaf path with sum at least K.<br>
For example:<br>
Input: 8-node tree 6(3, 8(4(1,7), 2(-,3))), K = 20<br>
Output (preorder): 6 8 4 7<br>
Algorithm:<br>
Traverse the tree in post-order while carrying the cumulative path sum tong from the root.<br>
Update both left and right child pointers recursively via cat_tia.<br>
If the current node becomes a leaf after pruning its children and tong < k, free it and return NULL.<br>
Otherwise keep the node and return it to its parent.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree 6(3, 8(4(1,7), 2(-,3))), K = 20<br>
Output: Case 1: 6 8 4 7<br>
Case 2:<br>
Input: 5-node tree 1(2(4,5), 3), K = 8<br>
Output: Case 2: 1 2 5
