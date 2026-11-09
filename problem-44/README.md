# Problem 44: Efficiently implement power function | Recursive and Iterative

Given a base x and an integer exponent n, compute x^n efficiently using both recursive and iterative divide and conquer.<br>
For example:<br>
Input: x = 2, n = 10<br>
Output: 1024<br>
Algorithm:<br>
Handle n == 0 (returns 1) and negative exponents by inverting x and negating n.<br>
Recursive: compute nua = pow(x, n / 2) and return nua * nua (times x if n is odd).<br>
Iterative: loop while n > 0, multiply result by x when the lowest bit of n is 1, square x, and shift n right by 1.<br>
Time complexity: O(log |N|)<br>
Space complexity: O(log |N|) recursive, O(1) iterative<br>
Test set:<br>
Case 1:<br>
Input: x = 2, n = 10<br>
Output: 1024.0000<br>
Case 2:<br>
Input: x = 2, n = -3<br>
Output: 0.1250<br>
Case 3:<br>
Input: x = 5, n = 0<br>
Output: 1.0000
