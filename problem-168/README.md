# Problem 168: Check if given binary tree is complete binary tree or not

Given a binary tree, check whether every level except possibly the last is completely filled and all nodes in the last level are packed to the left.<br>
For example:<br>
Input: 6-node tree 1(2(4,5), 3(6,-))<br>
Output: Complete<br>
Algorithm:<br>
Traverse the tree in level order using a queue hang_doi and a flag gap_rong initialized to 0.<br>
For each dequeued node, inspect its left child and then its right child.<br>
When a missing child is seen, set gap_rong = 1.<br>
If any non-null child appears after gap_rong is already 1, return 0; otherwise return 1.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 6-node tree 1(2(4,5), 3(6,-))<br>
Output: Case 1: Complete<br>
Case 2:<br>
Input: 6-node tree 1(2(4,5), 3(-,7))<br>
Output: Case 2: Not Complete
