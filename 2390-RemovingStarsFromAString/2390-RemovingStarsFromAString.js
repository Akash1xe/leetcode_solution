// Last updated: 12/23/2026, 10:33:01 PM
/**
 * @param {string} s
 * @return {string}
 */
var removeStars = function(s) {
    let stack = [];
    for (let c of s) {
        if (c === "*") {
            if (stack.length) {
                stack.pop();
            }
        } else {
            stack.push(c);
        }
    }
    return stack.join("");
};
