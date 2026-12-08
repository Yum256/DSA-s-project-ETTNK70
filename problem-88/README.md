# Problem 88: Reverse linked list | Part 1 (Iterative Solution)

Reverse a singly linked list in place iteratively and print the reversed list.<br>
For example:<br>
Input: 1 -> 2 -> 3 -> 4 -> 5<br>
Output: 5 4 3 2 1<br>
Algorithm:<br>
Maintain three pointers: truoc (NULL), ht (dau), and sau.<br>
Inside the loop, save ht->tiep into sau, redirect ht->tiep = truoc, then shift truoc = ht and ht = sau.<br>
Return truoc as the new head when ht becomes NULL.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 1 2 3 4 5<br>
Output: 5 4 3 2 1
