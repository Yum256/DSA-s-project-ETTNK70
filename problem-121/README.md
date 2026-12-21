# Problem 121: Merge two sorted linked lists from their end

Given two singly linked lists sorted in ascending order, merge them into a single list sorted in descending order without extra lists.<br>
For example:<br>
Input: {1, 3, 5, 7} and {2, 4, 6}<br>
Output: 7 6 5 4 3 2 1<br>
Algorithm:<br>
Compare the heads of both ascending lists and detach the smaller node.<br>
Push that node to the front of result list kq so larger values end up first.<br>
When one list finishes, push all remaining nodes from the other list to the front of kq.<br>
Time complexity: O(M + N)<br>
Space complexity: O(1)<br>
Test set:<br>
Case 1:<br>
Input: {1, 3, 5, 7} and {2, 4, 6}<br>
Output: 7 6 5 4 3 2 1
