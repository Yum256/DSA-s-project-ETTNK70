# Problem 28: Find diameter of a binary tree

Given a binary tree, find the diameter, defined as the maximum number of nodes on any path between two nodes.<br>
For example:<br>
Input: 8-node tree rooted at 1<br>
Output: 6<br>
Algorithm:<br>
Run a postorder DFS that computes the height of each subtree.<br>
At every node, the longest path passing through it has ct + cp + 1 nodes (left height + right height + 1).<br>
Update the global maximum kq with that length and return 1 + max(ct, cp) to the parent.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree rooted at 1<br>
Output: 6<br>
Case 2:<br>
Input: 6-node tree with diameter inside left subtree<br>
Output: 5
