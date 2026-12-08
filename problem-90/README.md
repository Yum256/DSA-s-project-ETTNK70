# Problem 90: Find K’th node from the end in a linked list

Given a singly linked list and an integer k, find the k'th node from the end in a single traversal.<br>
For example:<br>
Input: 1 -> 2 -> 3 -> 4 -> 5, k = 2<br>
Output: 4<br>
Algorithm:<br>
Advance pointer nhanh by k steps from the head; return NULL if the list is shorter than k.<br>
Move both nhanh and cham forward one node at a time until nhanh hits NULL.<br>
At that point cham points to the k'th node from the end.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: k = 2<br>
Output: 4<br>
Case 2:<br>
Input: k = 6<br>
Output: Not found
