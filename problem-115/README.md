# Problem 115: Generate binary numbers between 1 to N

Given a positive integer N, generate and print the binary representation of every integer from 1 to N using a queue.<br>
For example:<br>
Input: N = 8<br>
Output: 1 10 11 100 101 110 111 1000<br>
Algorithm:<br>
Initialize a string queue with "1".<br>
Repeat N times: dequeue string s, print it, then enqueue s + "0" and s + "1".<br>
Because BFS generates strings level by level, outputs appear in numeric binary order.<br>
Time complexity: O(N log N)<br>
Space complexity: O(N log N)<br>
Test set:<br>
Case 1:<br>
Input: N = 8<br>
Output: 1 10 11 100 101 110 111 1000<br>
Case 2:<br>
Input: N = 16<br>
Output: 1 through 10000
