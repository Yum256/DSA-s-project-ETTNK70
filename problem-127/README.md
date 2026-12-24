# Problem 127: Reverse given text without reversing the individual words

Given a sentence of words separated by spaces, reverse the order of words while keeping each word intact.<br>
For example:<br>
Input: "Preparation Interview Technical"<br>
Output: "Technical Interview Preparation"<br>
Algorithm:<br>
Split the input string into words while skipping spaces and push each word onto a stack.<br>
Pop words one by one from the stack and print them separated by single spaces.<br>
Time complexity: O(N)<br>
Space complexity: O(N)<br>
Test set:<br>
Case 1:<br>
Input: "Preparation Interview Technical"<br>
Output: Technical Interview Preparation<br>
Case 2:<br>
Input: "hello world from C"<br>
Output: C from world hello
