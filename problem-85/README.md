# Problem 85: Remove duplicates from a sorted linked list

Given a sorted singly linked list, delete duplicate nodes in place so each value appears once.<br>
For example:<br>
Input: 1 -> 2 -> 2 -> 2 -> 3 -> 4 -> 4 -> 5<br>
Output: 1 2 3 4 5<br>
Algorithm:<br>
Walk the list with pointer ht.<br>
If ht->gt equals ht->tiep->gt, unlink and free ht->tiep without advancing ht.<br>
Otherwise advance ht to ht->tiep.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 1 2 2 2 3 4 4 5<br>
Output: 1 2 3 4 5
