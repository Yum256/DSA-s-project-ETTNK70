# Problem 164: Generate power set of a given set

Given a set of N distinct integers, generate and print all 2^N subsets (the power set).<br>
For example:<br>
Input: {4, 5}<br>
Output: {} {4} {5} {4, 5}<br>
Algorithm:<br>
Compute the total number of subsets as tong_tap = 1 << n.<br>
Iterate an integer bitmask mat_na from 0 to tong_tap - 1.<br>
For each bit position i from 0 to n - 1, include element a[i] in the current subset if (mat_na & (1 << i)) is non-zero.<br>
Time complexity: O(N * 2^N)<br>
Space complexity: O(1) auxiliary<br>
Test set:<br>
Case 1:<br>
Input: {1, 2, 3}<br>
Output: Case 1: {} {1} {2} {1, 2} {3} {1, 3} {2, 3} {1, 2, 3}<br>
Case 2:<br>
Input: {4, 5}<br>
Output: Case 2: {} {4} {5} {4, 5}
