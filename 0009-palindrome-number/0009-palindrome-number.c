bool isPalindrome(int x) {
    // Base cases: 0 is a palindrome. Negatives and numbers ending in 0 are not.
    if (x == 0) return true;
    if (x < 0 || x % 10 == 0) return false;

    int sum = 0; 
    
    // Process only half of the number
    while (x > sum) {
        sum = sum * 10 + x % 10;
        x /= 10;
    }

    // For even digits (e.g. 1221): x will equal sum (12 == 12)
    // For odd digits (e.g. 12321): x will be 12, sum will be 123. sum/10 removes the middle digit.
    return x == sum || x == sum / 10;
}