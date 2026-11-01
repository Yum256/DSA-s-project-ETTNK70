# Problem 19: Delete given Binary Tree | Iterative & Recursive

Given the root of a binary tree, free all nodes in the tree and reset the root pointer to NULL.<br>
For example:<br>
Input: binary tree with 5 nodes<br>
Output: Deleted (rec): 5 nodes<br>
Algorithm:<br>
Recursive: delete in postorder so both children are freed before freeing the parent node.<br>
Iterative: run level-order BFS with a queue; before freeing the popped node, enqueue its non-NULL children.<br>
Count each freed node and set the root pointer back to NULL afterward.<br>
Time complexity: O(N)<br>
Space complexity: O(H) recursive, O(W) iterative queue<br>
Test set:<br>
Case 1:<br>
Input: 5-node tree (recursive delete)<br>
Output: Deleted (rec): 5 nodes<br>
Case 2:<br>
Input: 4-node tree (iterative delete)<br>
Output: Deleted (iter): 4 nodes
