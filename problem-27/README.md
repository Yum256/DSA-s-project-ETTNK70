# Problem 27: Check if given binary tree is a sum tree or not

Given a binary tree, check if every non-leaf node has value equal to the sum of all nodes in its left and right subtrees.<br>
For example:<br>
Input: root=44, left=9(4,5), right=13(6,7)<br>
Output: Yes<br>
Algorithm:<br>
Use a single postorder recursion that returns the subtree sum if valid, or INT_MIN otherwise.<br>
Base cases: NULL returns 0 and a leaf node returns its own value.<br>
For an internal node, check both subtrees are valid and goc->gt == tt + tp; if so return 2 * goc->gt.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: tree rooted at 44<br>
Output: Yes<br>
Case 2:<br>
Input: root=20, left=9, right=10<br>
Output: No
