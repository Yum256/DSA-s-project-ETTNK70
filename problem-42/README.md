# Problem 42: Floor and Ceil in a Binary Search Tree

Given a BST and a key k, find its floor (largest value <= k) and ceil (smallest value >= k), or -1 if missing.<br>
For example:<br>
Input: {8, 4, 12, 2, 6, 10, 14}, k = 5<br>
Output: floor=4 ceil=6<br>
Algorithm:<br>
Traverse iteratively from the root with floor and ceil initialized to -1.<br>
If the node equals k, both floor and ceil become k.<br>
If k < node->val, update ceil and move left; otherwise update floor and move right.<br>
Time complexity: O(H)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: k = 5<br>
Output: floor=4 ceil=6<br>
Case 2:<br>
Input: k = 1<br>
Output: floor=-1 ceil=2<br>
Case 3:<br>
Input: k = 15<br>
Output: floor=14 ceil=-1
