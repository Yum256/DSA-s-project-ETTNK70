# Problem 133: Determine if two strings are anagram or not

Given two strings a and b, check whether one is a rearrangement of the characters of the other.<br>
For example:<br>
Input: "tommarvoloriddle", "iamlordvoldemort"<br>
Output: Yes<br>
Algorithm:<br>
Return 0 if the lengths differ.<br>
Use a frequency array dem[256]: increment for each character in a and decrement for each character in b.<br>
The strings are anagrams if every entry in dem returns to 0.<br>
Time complexity: O(N)<br>
Space complexity: O(1) (fixed 256 alphabet)<br>
Test set:<br>
Case 1:<br>
Input: "tommarvoloriddle", "iamlordvoldemort"<br>
Output: Yes<br>
Case 2:<br>
Input: "hello", "world"<br>
Output: No
