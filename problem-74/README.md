# Problem 74: Shortest Superstring Problem

Given a set of strings, greedily merge them into a short string containing every input string as a substring.<br>
For example:<br>
Input: {"CATGC", "CTAAGT", "GCTA", "TTCA", "ATGCATC"}<br>
Output: GCTAAGTTCATGCATC<br>
Algorithm:<br>
Repeat while more than one string remains.<br>
Check every ordered pair (i, j) to find the longest suffix of ds[i] matching a prefix of ds[j].<br>
Merge the best overlapping pair into ds[p], replace ds[q] with the last string, and decrement n.<br>
Time complexity: O(N^3 * L)<br>
Space complexity: O(N * L)<br>
Test set:<br>
Case 1:<br>
Input: 5 DNA strings<br>
Output: merged greedy superstring
