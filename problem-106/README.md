# Problem 106: Clock angle problem — Find angle between hour and minute hand

Given a clock time (hour and minute), compute the smaller angle in degrees between the hour and minute hands.<br>
For example:<br>
Input: 05:30<br>
Output: 15.0 degrees<br>
Algorithm:<br>
Normalize hour with h = gio % 12.<br>
Compute hour hand angle as h * 30 + m * 0.5 and minute hand angle as m * 6.<br>
Take the absolute difference, and if it exceeds 180 degrees return 360 - diff.<br>
Time complexity: O(1)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: 05:30<br>
Output: 15.0 degrees<br>
Case 2:<br>
Input: 12:00<br>
Output: 0.0 degrees<br>
Case 3:<br>
Input: 09:00<br>
Output: 90.0 degrees
