# Problem 109: Queue Implementation

Implement a FIFO queue using a fixed-size circular array supporting enqueue, dequeue, isEmpty, and isFull operations.<br>
For example:<br>
Input: push 10, 20, 30; pop twice; push 40, 50, 60; pop all<br>
Output: 30 40 50 60<br>
Algorithm:<br>
Store elements in an array of size MAX with front index dau, rear index cuoi, and count sl.<br>
Enqueue advances cuoi = (cuoi + 1) % MAX and increments sl.<br>
Dequeue reads a[dau], advances dau = (dau + 1) % MAX, and decrements sl.<br>
Time complexity: O(1) per operation<br>
Space complexity: O(MAX)<br>
Test set:<br>
Case 1:<br>
Input: push 10,20,30; pop 10,20; push 40,50,60<br>
Output: Pop 10, Pop 20, remaining 30 40 50 60
