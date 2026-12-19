# Problem 118: Counting Sort Algorithm

Given integers within a small known range [0..K], sort them stably in linear time using counting sort.<br>
For example:<br>
Input: {4, 2, 10, 10, 1, 4, 2, 1, 10}<br>
Output: 1 1 2 2 4 4 10 10 10<br>
Algorithm:<br>
Count occurrences of each value in array dem[0..K].<br>
Compute prefix sums so dem[v] stores the final ending position of value v.<br>
Walk the input backward to place elements stably into output array kq, then copy kq back.<br>
Time complexity: O(N + K)<br>
Space complexity: O(N + K)<br>
Test set:<br>
Case 1:<br>
Input: {4, 2, 10, 10, 1, 4, 2, 1, 10}, K = 10<br>
Output: 1 1 2 2 4 4 10 10 10
