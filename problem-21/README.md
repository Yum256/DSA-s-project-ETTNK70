# Problem 21: Preorder Tree Traversal | Iterative & Recursive

Given a binary tree, print its nodes in preorder sequence (root, left, right) both recursively and iteratively.<br>
For example:<br>
Input: root=1, left=2(4), right=3(5, 6)<br>
Output: 1 2 4 3 5 6<br>
Algorithm:<br>
Recursive: print the current node, then traverse the left subtree and then the right subtree.<br>
Iterative: push the root onto a stack.<br>
Pop a node, print it, then push its right child first and left child second so left is popped first.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 6-node tree (recursive)<br>
Output: 1 2 4 3 5 6<br>
Case 2:<br>
Input: 6-node tree (iterative)<br>
Output: 1 2 4 3 5 6
