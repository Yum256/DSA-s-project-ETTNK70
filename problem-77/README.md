# Problem 77: Find first k maximum occurring words in given set of strings

Given a list of words and an integer k, print the k most frequent words using a max-heap.<br>
For example:<br>
Input: 11 words with k = 3<br>
Output: code (4), coding (3), codable (2)<br>
Algorithm:<br>
Count the frequency of each distinct word in array d[].<br>
Build a max-heap in place over d[] ordered by frequency dem.<br>
Extract the root k times, printing each word and restoring the heap property.<br>
Time complexity: O(N + U log U) where U is distinct word count<br>
Space complexity: O(U * L)<br>
Test set:<br>
Case 1:<br>
Input: 11 words, k = 3<br>
Output: top 3 words by frequency
