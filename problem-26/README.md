# Problem 26: Determine if given two nodes are cousins of each other

Given a binary tree with distinct values and two keys x and y, check if they are cousins (same level, different parents).<br>
For example:<br>
Input: complete tree 1..7, x = 5, y = 6<br>
Output: Yes<br>
Algorithm:<br>
Run a DFS helper to find the level and parent pointer of node x, and again for node y.<br>
Two nodes are cousins if both exist, share the same level, and have different parent pointers.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: x = 5, y = 6<br>
Output: Yes<br>
Case 2:<br>
Input: x = 4, y = 5<br>
Output: No
