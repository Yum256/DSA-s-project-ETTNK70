# Problem 86: Merge given sorted linked lists into one

Given two singly linked lists sorted in ascending order, merge them in place into one sorted linked list.<br>
For example:<br>
Input: {1, 3, 5, 7} and {2, 4, 6, 8}<br>
Output: 1 2 3 4 5 6 7 8<br>
Algorithm:<br>
Use a dummy head gia and tail pointer cuoi.<br>
Repeatedly compare a->gt and b->gt, attach the smaller node to cuoi, and advance that list.<br>
Attach whichever list remains non-NULL at the end.<br>
Time complexity: O(M + N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: {1, 3, 5, 7} and {2, 4, 6, 8}<br>
Output: 1 2 3 4 5 6 7 8
