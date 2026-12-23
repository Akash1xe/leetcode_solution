// Last updated: 12/23/2026, 10:30:36 PM
/**
 * @param {number} n
 * @return {string}
 */
var concatHex36 = function(n) {
    let power2 = n * n;
    let power3 = n * n * n;

    // Helper function to convert decimal to any base (up to 36)
    function decimalToBase(num, base) {
        if (num === 0) return "0";
        const chars = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        let result = "";
        while (num > 0) {
            let remainder = num % base;
            result = chars[remainder] + result;
            num = Math.floor(num / base);
        }
        return result;
    }

    // Convert n^2 to hexadecimal (base-16)
    let hexPart = decimalToBase(power2, 16);

    // Convert n^3 to base-36 (hexatrigesimal)
    let base36Part = decimalToBase(power3, 36);

    // Concatenate both parts
    return hexPart + base36Part;
};

// Test cases
console.log(concatHex36(13)); // Output: "A91P1"
console.log(concatHex36(36)); // Output: "5101000"
console.log(concatHex36(1));  // Output: "11"
