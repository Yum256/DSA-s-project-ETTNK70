# Problem 138: Validate an IP address

Given a string, check whether it represents a valid IPv4 address with 4 dot-separated octets in [0..255] and no leading zeros.<br>
For example:<br>
Input: "192.168.0.1"<br>
Output: Valid<br>
Algorithm:<br>
Parse one octet at a time requiring at least one ASCII digit.<br>
Accumulate its numeric value and reject immediately if it exceeds 255 or has leading zeros (length > 1 starting with '0').<br>
Verify each octet is separated by '.' and exactly 4 octets appear before '\0'.<br>
Time complexity: O(N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: "192.168.0.1"<br>
Output: Valid<br>
Case 2:<br>
Input: "256.1.1.1", "192.168.01.1", "1.2.3"<br>
Output: Invalid
