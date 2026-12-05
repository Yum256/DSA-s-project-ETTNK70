# Problem 82: Pop operation in linked list

Remove and return the value of the head node in a singly linked list, updating the head pointer.<br>
For example:<br>
Input: 1 -> 2 -> 3<br>
Output: Pop 1, Pop 2, Pop 3, Pop empty -1<br>
Algorithm:<br>
Return -1 immediately if *dau is NULL.<br>
Save *dau in tam and its value in x, advance *dau to (*dau)->tiep, and free tam.<br>
Return the saved value x.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 1 -> 2 -> 3 then empty pop<br>
Output: 1, 2, 3, -1
