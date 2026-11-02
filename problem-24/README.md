# Problem 24: Print Bottom View of Binary Tree

Given a binary tree, print the bottom-most visible node for each horizontal distance from left to right.<br>
For example:<br>
Input: root=1, left=2(_,4), right=3(5(7,8),6)<br>
Output: 7 5 8 6<br>
Algorithm:<br>
Assign horizontal distance 0 to the root, hd - 1 to the left child, and hd + 1 to the right child.<br>
Run level-order BFS using parallel arrays for node pointers and horizontal distances.<br>
For every visited node, overwrite the stored value for its shifted horizontal distance so deeper nodes replace upper ones.<br>
Print stored values from the minimum horizontal distance to the maximum.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree rooted at 1<br>
Output: 7 5 8 6<br>
Case 2:<br>
Input: 8-node tree rooted at 20<br>
Output: 5 10 3 14 25
