# Problem 173: Find ancestors of given node in a Binary Tree

Given a binary tree and a target node value, print all ancestors of that node from bottom to top.<br>
For example:<br>
Input: 8-node tree 1(2(-,4), 3(5(7,8), 6)), target = 7<br>
Output: 5 3 1<br>
Algorithm:<br>
Recursively search for khoa in tim_to_tien starting from the root.<br>
Return 1 immediately when the current node equals khoa without printing it.<br>
If either the left or right subtree returns 1, print the current node's value and propagate 1 upward.<br>
If no ancestor is printed, output None.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree, target = 7<br>
Output: target=7 -> 5 3 1<br>
Case 2:<br>
Input: 8-node tree, target = 4<br>
Output: target=4 -> 2 1<br>
Case 3:<br>
Input: 8-node tree, target = 1<br>
Output: target=1 -> None
