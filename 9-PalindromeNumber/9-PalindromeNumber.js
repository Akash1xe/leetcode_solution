// Last updated: 12/23/2026, 11:07:39 PM
var isPalindrome = function(x) {
    // Negative numbers and numbers ending with 0 (except 0 itself) can't be palindrome
    if (x < 0 || (x !== 0 && x % 10 === 0)) return false;

    let rev = 0;

    // Reverse only half the number
    while (x > rev) {
        rev = rev * 10 + (x % 10); // Add last digit to rev
        x = Math.floor(x / 10);    // Remove last digit from x
    }

    // For even length: x == rev
    // For odd length: x == Math.floor(rev / 10)
    return x === rev || x === Math.floor(rev / 10);
};
