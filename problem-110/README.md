# Problem 110: Queue Implementation using Linked List

Implement a dynamic FIFO queue using a singly linked list with front and rear pointers.<br>
For example:<br>
Input: push 1, 2, 3; pop; push 4; pop all<br>
Output: Pop 1, remaining 2 3 4<br>
Algorithm:<br>
Keep pointers dau (front) and cuoi (rear).<br>
Enqueue allocates a node and appends it at cuoi (setting both dau and cuoi if empty).<br>
Dequeue removes dau, resets cuoi = NULL if the queue becomes empty, frees the node, and returns its value.<br>
Time complexity: O(1) per operation<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: push 1,2,3; pop; push 4; drain<br>
Output: Pop: 1, then 2 3 4
