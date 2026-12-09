# Problem 92: Move last node to front in a given Linked List

Given a singly linked list, move its last node to the front of the list.<br>
For example:<br>
Input: 1 -> 2 -> 3 -> 4 -> 5<br>
Output: 5 -> 1 -> 2 -> 3 -> 4<br>
Algorithm:<br>
If the list has fewer than two nodes, return it unchanged.<br>
Walk to the tail while keeping a pointer truoc to the second-to-last node.<br>
Set truoc->tiep = NULL, link tail->tiep = dau, and return the tail as the new head.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 1 2 3 4 5<br>
Output: 5 1 2 3 4
