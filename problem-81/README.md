# Problem 81: Delete Linked List

Delete every node in a singly linked list, free all allocated memory, and reset the head pointer to NULL.<br>
For example:<br>
Input: 10 -> 20 -> 30 -> 40 -> 50<br>
Output: Deleted 5 nodes, empty=1<br>
Algorithm:<br>
Pass a double pointer Nut **dau so the head pointer can be cleared.<br>
Save ht->tiep in sau before calling free(ht), then advance ht = sau.<br>
Set *dau = NULL once the loop finishes.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 5-node list<br>
Output: Deleted 5 nodes, empty=1
