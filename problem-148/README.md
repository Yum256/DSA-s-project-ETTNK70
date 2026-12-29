# Problem 148: Longest Common Prefix in given set of strings (using Trie)

Given a set of lowercase strings, find their longest common prefix by inserting them into a Trie.<br>
For example:<br>
Input: {"code", "coder", "coding", "codable", "codify"}<br>
Output: cod<br>
Algorithm:<br>
Insert all strings into a Trie.<br>
Walk downward from the root as long as the current node is not a word ending and has exactly one child.<br>
Print the character of each single-child edge along the path.<br>
Time complexity: O(total characters)<br>
Space complexity: O(total characters * 26)<br>
Test set:<br>
Case 1:<br>
Input: {"code", "coder", "coding", "codable", "codify"}<br>
Output: cod
