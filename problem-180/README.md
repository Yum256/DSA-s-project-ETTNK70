# Problem 180: Sink nodes containing zero to the bottom of the binary tree

Given a binary tree containing some zero-valued nodes, move all zero values downward so that no node with value 0 has a non-zero descendant.<br>
For example:<br>
Input: 7-node tree 0(1, 0(0(3,4), 2))<br>
Output (inorder): 0 1 0 4 0 3 2<br>
Algorithm:<br>
Traverse the tree in post-order in chim_so_khong so both subtrees are already sunk before processing their parent.<br>
If the current node holds 0, invoke day_xuong to push it down.<br>
In day_xuong, swap the 0 with any non-zero child (preferring left, then right) and recurse down that child.<br>
Print the inorder traversal of the updated tree to verify.<br>
Time complexity: O(N * H)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 7-node tree 0(1, 0(0(3,4), 2))<br>
Output: Case 1: 0 1 0 4 0 3 2<br>
Case 2:<br>
Input: 5-node tree 0(0(5,0), 6)<br>
Output: Case 2: 0 0 0 5 6
