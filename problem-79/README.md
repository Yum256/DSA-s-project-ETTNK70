# Problem 79: Static Linked List in C

Construct and traverse a singly linked list of 5 nodes in C using static/stack variables instead of dynamic allocation.<br>
For example:<br>
Input: nodes 1, 2, 3, 4, 5<br>
Output: 1 -> 2 -> 3 -> 4 -> 5 -> NULL<br>
Algorithm:<br>
Declare five Nut structs in main and link each node's tiep pointer to the address of the next node.<br>
Set the last node's tiep pointer to NULL and point dau to the first node.<br>
Traverse from dau until NULL, printing each value.<br>
Time complexity: O(N)<br>
Space complexity: O(N) stack variables<br>
Test set:<br>
Case 1:<br>
Input: static nodes 1..5<br>
Output: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
