# Problem 179: Print corner nodes of every level in binary tree

Given a binary tree, print the leftmost and rightmost (corner) nodes of every level from top to bottom.<br>
For example:<br>
Input: 7-node tree 15(10(8,12), 20(16,25))<br>
Output: 15 10 20 8 25<br>
Algorithm:<br>
Perform level-order BFS using a queue hd.<br>
At the start of each level, capture the level size sl = cuoi - dau.<br>
Dequeue sl nodes and print a node whenever i == 0 or i == sl - 1.<br>
Enqueue each node's non-null left and right children for the next level.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 9-node tree 1(2(4,-), 3(5(7,-), 6(8,9)))<br>
Output: Case 1: 1 2 3 4 6 7 9<br>
Case 2:<br>
Input: 7-node tree 15(10(8,12), 20(16,25))<br>
Output: Case 2: 15 10 20 8 25
