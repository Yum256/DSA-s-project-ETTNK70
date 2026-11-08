# Problem 37: Construct balanced BST from given keys

Given a list of unsorted keys, build a height-balanced Binary Search Tree containing all of them.<br>
For example:<br>
Input: {15, 10, 20, 8, 12, 16, 25}<br>
Output (preorder): 15 10 8 12 20 16 25<br>
Algorithm:<br>
Sort the keys in ascending order using qsort.<br>
Pick the middle element a[mid] as the root so left and right halves stay balanced.<br>
Recursively build the left subtree from [l, mid - 1] and the right subtree from [mid + 1, r].<br>
Time complexity: O(N log N)<br>
Space complexity: O(log N) recursion stack<br>
Test set:<br>
Case 1:<br>
Input: {15, 10, 20, 8, 12, 16, 25}<br>
Output (preorder): 15 10 8 12 20 16 25
