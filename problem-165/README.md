# Problem 165: Reverse Level Order Traversal of Binary Tree

Given a binary tree, print its nodes level by level from the bottom level up to the root, left to right within each level.<br>
For example:<br>
Input: root=15, left=10(8,12), right=20(16,25)<br>
Output: 8 12 16 25 10 20 15<br>
Algorithm:<br>
Initialize a queue hang_doi and a stack ngan_xep, and enqueue the root node.<br>
While hang_doi is not empty, dequeue node p and push p->gt onto ngan_xep.<br>
Enqueue p->phai before p->trai so that popping ngan_xep preserves left-to-right order at every level.<br>
After BFS completes, pop and print all values from ngan_xep.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 7-node tree rooted at 15<br>
Output: Case 1: 8 12 16 25 10 20 15<br>
Case 2:<br>
Input: 5-node tree rooted at 1<br>
Output: Case 2: 4 5 2 3 1
