# Problem 23: Print left view of binary tree

Given a binary tree, print the first visible node of every level when viewed from the left side.<br>
For example:<br>
Input: root=1, left=2(_,4), right=3(5(7,8),6)<br>
Output: 1 2 4 7<br>
Algorithm:<br>
Run level-order BFS using a queue.<br>
For each level, record its node count sl and loop i from 0 to sl - 1.<br>
Print the node value when i == 0 (the leftmost node of that level) and enqueue its children.<br>
Time complexity: O(N)<br>
Space complexity: O(W)<br>
Test set:<br>
Case 1:<br>
Input: 8-node tree rooted at 1<br>
Output: 1 2 4 7<br>
Case 2:<br>
Input: right-skewed tree 10 -> 20 -> 30<br>
Output: 10 20 30
