# Problem 170: In-place convert given binary tree to its sum tree

Given a binary tree, update each node in-place so its value becomes the sum of all nodes in its original left and right subtrees, with leaves becoming 0.<br>
For example:<br>
Input: 8-node tree 1(2(-,4), 3(5(7,8), 6))<br>
Output (preorder): 35 4 0 26 15 0 0 0<br>
Algorithm:<br>
Use post-order recursion in chuyen_cay_tong so both subtrees are converted before their parent.<br>
Save the node's original value cu and set goc->gt = tong_trai + tong_phai.<br>
Return goc->gt + cu so the parent receives the full original subtree sum.<br>
Print the updated tree in preorder to verify the converted values.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree 1(2(-,4), 3(5(7,8), 6))<br>
Output: Case 1: 35 4 0 26 15 0 0 0<br>
Case 2:<br>
Input: 7-node tree 10(-2(8,-4), 6(7,5))<br>
Output: Case 2: 20 4 0 0 12 0 0
