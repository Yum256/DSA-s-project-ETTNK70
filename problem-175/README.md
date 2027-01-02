# Problem 175: Find Vertical Sum in a given Binary Tree

Given a binary tree, calculate the sum of node values in each vertical line from leftmost to rightmost.<br>
For example:<br>
Input: 7-node tree 1(2(4,5), 3(6,7))<br>
Output: 4 2 12 3 7<br>
Algorithm:<br>
Assign horizontal distance kc = 0 to the root, kc - 1 to left children, and kc + 1 to right children.<br>
Traverse the tree with DFS in tinh_tong_doc and add goc->gt into tong[kc + LECH].<br>
Track the minimum and maximum horizontal distances nho and lon.<br>
Print tong[i + LECH] for every column i from nho to lon.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 7-node tree 1(2, 3(5(7,8), 6))<br>
Output: Case 1: 9 6 11 6<br>
Case 2:<br>
Input: 7-node tree 1(2(4,5), 3(6,7))<br>
Output: Case 2: 4 2 12 3 7
