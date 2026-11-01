# Problem 20: Inorder Tree Traversal | Iterative & Recursive

Given a binary tree, print its nodes in inorder sequence (left, root, right) both recursively and iteratively.<br>
For example:<br>
Input: root=1, left=2(4), right=3(5, 6)<br>
Output: 4 2 1 5 3 6<br>
Algorithm:<br>
Recursive: traverse the left subtree, print the current node, then traverse the right subtree.<br>
Iterative: use a stack; keep pushing nodes while moving left until NULL.<br>
Pop the top node, print it, then move to its right child and repeat.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: 6-node tree (recursive)<br>
Output: 4 2 1 5 3 6<br>
Case 2:<br>
Input: 6-node tree (iterative)<br>
Output: 4 2 1 5 3 6
