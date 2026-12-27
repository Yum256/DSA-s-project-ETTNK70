# Problem 137: Run Length Encoding (RLE) data compression algorithm

Given a string, compress consecutive repeated characters into each character followed by its run length.<br>
For example:<br>
Input: "AAABBBCCDA"<br>
Output: "A3B3C2D1A1"<br>
Algorithm:<br>
Walk the string with index i.<br>
Count how many consecutive characters match s[i].<br>
Print s[i] and the count, then advance i by the run length.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "WWWWWWWWWWWWBWWWWWWWWWWWWBBB"<br>
Output: W12B1W12B3<br>
Case 2:<br>
Input: "AAABBBCCDA"<br>
Output: A3B3C2D1A1
