# Problem 18: Calculate height of a binary tree | Iterative & Recursive

Given a binary tree, find its height counted by the number of nodes along the longest root-to-leaf path.<br>
For example:<br>
Input: tree with 4 levels<br>
Output: 4<br>
Algorithm:<br>
Recursive: height of NULL is 0; otherwise 1 + max(height(left), height(right)).<br>
Iterative: run BFS with a queue, processing one full level at a time.<br>
Increase the height counter after each level until the queue becomes empty.<br>
Time complexity: O(N)<br>
Space complexity: O(H) recursive, O(W) iterative queue<br>
Test set:<br>
Case 1:<br>
Input: 4-level tree rooted at 15<br>
Output: rec=4 iter=4<br>
Case 2:<br>
Input: empty tree<br>
Output: rec=0 iter=0
