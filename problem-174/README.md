# Problem 174: Find the distance between given pairs of nodes in a binary tree

Given a binary tree and two node values u and v, find the number of edges on the shortest path between u and v.<br>
For example:<br>
Input: 8-node tree 1(2(-,4), 3(5(7,8), 6)), pair (7, 6)<br>
Output: 3<br>
Algorithm:<br>
Find the lowest common ancestor lca of u and v using DFS in tim_lca.<br>
Compute the depth du from lca to u and dv from lca to v using tim_muc.<br>
Return du + dv as the exact edge distance between the two nodes.<br>
Time complexity: O(N)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: pair (7, 6)<br>
Output: dist(7, 6) = 3<br>
Case 2:<br>
Input: pair (4, 8)<br>
Output: dist(4, 8) = 5<br>
Case 3:<br>
Input: pair (5, 8)<br>
Output: dist(5, 8) = 1
