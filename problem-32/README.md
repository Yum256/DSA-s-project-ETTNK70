# Problem 32: Print all paths from root to leaf nodes in given binary tree

Given a binary tree, print every path starting from the root down to each leaf node.<br>
For example:<br>
Input: complete tree 1..7<br>
Output: 1 -> 2 -> 4, 1 -> 2 -> 5, 1 -> 3 -> 6, 1 -> 3 -> 7<br>
Algorithm:<br>
Traverse the tree with DFS while keeping the current path in an array luu and its length dai.<br>
Append the current node value to luu.<br>
When a node has no children, print luu[0..dai-1]; otherwise recurse left then right.<br>
Time complexity: O(N * H) worst case<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: complete tree 1..7<br>
Output: 4 root-to-leaf paths
