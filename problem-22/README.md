# Problem 22: Postorder Tree Traversal | Iterative & Recursive

Given a binary tree, print its nodes in postorder sequence (left, right, root) both recursively and iteratively.<br>
For example:<br>
Input: root=1, left=2(4), right=3(5, 6)<br>
Output: 4 2 5 6 3 1<br>
Algorithm:<br>
Recursive: traverse the left subtree, traverse the right subtree, then print the current node.<br>
Iterative: use a stack to visit in root-right-left order (push left first, then right) and save values in an array.<br>
Print the saved array in reverse to get left-right-root order.<br>
Time complexity: O(N)<br>
Space complexity: O(N) iterative, O(H) recursive<br>
Test set:<br>
Case 1:<br>
Input: 6-node tree (recursive)<br>
Output: 4 2 5 6 3 1<br>
Case 2:<br>
Input: 6-node tree (iterative)<br>
Output: 4 2 5 6 3 1
