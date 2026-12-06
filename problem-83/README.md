# Problem 83: Insert given node into the correct sorted position in the given sorted linked list

Given a sorted singly linked list and a new integer x, insert x in its correct ascending position.<br>
For example:<br>
Input: insert 5, 1, 8, 3, 6, 2 sequentially<br>
Output: 1 2 3 5 6 8<br>
Algorithm:<br>
If the list is empty or x <= head value, prepend the new node and return it.<br>
Otherwise walk forward while ht->tiep exists and ht->tiep->gt < x.<br>
Insert the new node right after ht.<br>
Time complexity: O(N) per insertion<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: {5, 1, 8, 3, 6, 2}<br>
Output: 1 2 3 5 6 8
