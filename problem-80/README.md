# Problem 80: Clone given Linked List

Given a singly linked list, create an independent deep copy containing the same sequence of values.<br>
For example:<br>
Input: 1 -> 2 -> 3 -> 4 -> 5<br>
Output: cloned list 1 -> 2 -> 3 -> 4 -> 5<br>
Algorithm:<br>
Use a dummy node gia and a tail pointer cuoi to build the cloned list.<br>
For each node in the source list, allocate a new node copying gt and append it to cuoi.<br>
Return gia.tiep as the head of the cloned list.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: 1 2 3 4 5<br>
Output: Orig and Clone both print 1 2 3 4 5
