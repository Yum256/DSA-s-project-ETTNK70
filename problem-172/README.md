# Problem 172: Check if binary tree can be converted to another by doing any no. of swaps of left & right child

Given two binary trees, determine whether one can be transformed into the other by swapping left and right children of any subset of nodes.<br>
For example:<br>
Input: two 10-node binary trees rooted at 6 with swapped subtrees<br>
Output: Yes<br>
Algorithm:<br>
Recursively compare nodes x and y in la_tuong_duong.<br>
If both are NULL return 1; if only one is NULL or x->gt != y->gt return 0.<br>
Check whether children match directly (left-left and right-right) or after a swap (left-right and right-left).<br>
Return 1 if either matching orientation succeeds.<br>
Time complexity: O(N^2)<br>
Space complexity: O(H)<br>
Test set:<br>
Case 1:<br>
Input: two swap-equivalent 10-node trees rooted at 6<br>
Output: Case 1: Yes<br>
Case 2:<br>
Input: non-equivalent trees differing at node 4 vs 5<br>
Output: Case 2: No
