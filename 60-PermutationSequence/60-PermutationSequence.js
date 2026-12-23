// Last updated: 12/23/2026, 11:04:38 PM
/**
 * @param {number} n
 * @param {number} k
 * @return {string}
 */
var getPermutation = function(n, k) {
    let fact = 1;
    let numbers = [];
    
    for (let i = 1; i < n; i++) {
        fact = fact * i;
        numbers.push(i);
    }
    
    numbers.push(n);
    let ans = "";
    k = k - 1;
    
    while (true) {
        ans += numbers[Math.floor(k / fact)];
        numbers.splice(Math.floor(k / fact), 1);
        
        if (numbers.length === 0) {
            break;
        }
        
        k %= fact;
        fact /= numbers.length;
    }
    
    return ans;
}
