# Problem 25: Print Top View of Binary Tree

Given a binary tree, print the first visible node for each horizontal distance when viewed from above, ordered left to right.<br>
For example:<br>
Input: root=1, left=2(_,4), right=3(5(7,8),6)<br>
Output: 2 1 3 6<br>
Algorithm:<br>
Track each node's horizontal distance starting at 0 for the root (left is hd - 1, right is hd + 1).<br>
Perform level-order BFS so shallower nodes are always visited before deeper ones.<br>
Save a node's value only the first time its horizontal distance is seen.<br>
Print the recorded values from the smallest horizontal distance to the largest.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree rooted at 1<br>
Output: 2 1 3 6<br>
Case 2:<br>
Input: 6-node tree with right chain under 4<br>
Output: 2 1 3 6
