# Problem 35: Search given key in BST

Given a Binary Search Tree and a target key k, determine whether k exists in the tree.<br>
For example:<br>
Input: {15, 10, 20, 8, 12, 16, 25}, k = 12<br>
Output: Found<br>
Algorithm:<br>
Start at the root and loop while the current pointer is not NULL.<br>
Return immediately if the node value equals k.<br>
Move left when k < node value, otherwise move right; return NULL if the loop ends.<br>
Time complexity: O(H)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: k = 12<br>
Output: Found<br>
Case 2:<br>
Input: k = 18<br>
Output: Not found
