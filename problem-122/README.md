# Problem 122: Stack Implementation

Implement a LIFO stack using a fixed-size array supporting push, pop, peek, isEmpty, and isFull operations.<br>
For example:<br>
Input: push 10, 20, 30; peek; pop all<br>
Output: Peek: 30, Pop: 30, 20, 10<br>
Algorithm:<br>
Store elements in array a[MAX] with index top initialized to -1.<br>
Push increments top and writes a[top] when not full.<br>
Pop returns a[top] and decrements top when not empty; peek reads a[top] without removing it.<br>
Time complexity: O(1) per operation<br>
Space complexity: O(MAX)<br>
Test set:<br>
Case 1:<br>
Input: push 10, 20, 30; peek; pop all<br>
Output: Peek 30, then Pop 30, 20, 10
