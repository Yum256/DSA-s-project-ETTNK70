# Problem 34: Insertion in BST

Insert keys into a Binary Search Tree while maintaining the BST ordering property and print the inorder sequence.<br>
For example:<br>
Input: {15, 10, 20, 8, 12, 16, 25}<br>
Output: 8 10 12 15 16 20 25<br>
Algorithm:<br>
If the current node is NULL, allocate and return a new node with key k.<br>
If k is smaller than the current node key, recurse into the left subtree; if larger, recurse into the right subtree.<br>
Ignore duplicate keys and return the updated subtree root.<br>
Time complexity: O(H) per insert<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: {15, 10, 20, 8, 12, 16, 25}<br>
Output: 8 10 12 15 16 20 25<br>
Case 2:<br>
Input: insert 14<br>
Output: 8 10 12 14 15 16 20 25
