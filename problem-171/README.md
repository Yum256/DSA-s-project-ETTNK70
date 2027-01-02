# Problem 171: Determine if given binary tree is a subtree of another binary tree or not

Given two binary trees cay1 and cay2, check whether cay2 occurs as an identical subtree inside cay1.<br>
For example:<br>
Input: cay1 = 1(2(4,5), 3(6,7)), cay2 = 3(6,7)<br>
Output: Yes<br>
Algorithm:<br>
Define giong_nhau(a, b) to check recursively whether two trees have identical structure and node values.<br>
Traverse cay1 in la_cay_con; if cay2 is NULL return 1, and if cay1 is NULL return 0.<br>
If giong_nhau(cay1, cay2) holds at the current node, return 1.<br>
Otherwise recursively search the left and right subtrees of cay1.<br>
Time complexity: O(N * M)<br>
Space complexity: O(H1 + H2)<br>
Test set:<br>
Case 1:<br>
Input: cay1 = 1(2(4,5), 3(6,7)), cay2 = 3(6,7)<br>
Output: Case 1: Yes<br>
Case 2:<br>
Input: cay1 = 1(2(4,5), 3(6,7)), cay2 = 3(6,8)<br>
Output: Case 2: No
