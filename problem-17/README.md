# Problem 17: Check if two given binary trees are identical or not | Iterative & Recursive

Given the roots of two binary trees, check whether they have the same structure and the same node values.<br>
For example:<br>
Input: two identical trees rooted at 15<br>
Output: 1 (identical)<br>
Algorithm:<br>
Recursive: both NULL returns 1; one NULL returns 0; otherwise check values equal and both subtrees match.<br>
Iterative: keep two parallel stacks holding pairs of nodes from both trees.<br>
Pop a pair, skip if both are NULL, return 0 on mismatch, and push their left and right children.<br>
Time complexity: O(N)<br>
Space complexity: O(H) recursive, O(N) iterative stack<br>
Test set:<br>
Case 1:<br>
Input: tree a and identical tree b<br>
Output: rec=1 iter=1<br>
Case 2:<br>
Input: tree a and different tree c<br>
Output: rec=0 iter=0
