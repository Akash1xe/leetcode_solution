// Last updated: 12/23/2026, 10:45:39 PM
/**
 * @param {number[]} piles
 * @param {number} h
 * @return {number}
 */
var minEatingSpeed = function(piles, h) {
    // helper to find the maximum value in piles
    function findMax(v) {
        let maxi = -Infinity;
        for (let i = 0; i < v.length; i++) {
            maxi = Math.max(maxi, v[i]);
        }
        return maxi;
    }

    // helper to compute total hours at a given eating speed
    function calculateTotalHours(v, hourly) {
        let totalH = 0;
        for (let i = 0; i < v.length; i++) {
            totalH += Math.ceil(v[i] / hourly);
        }
        return totalH;
    }

    let low = 1;
    let high = findMax(piles);

    // binary search for the minimum speed
    while (low <= high) {
        let mid = Math.floor((low + high) / 2);
        let totalH = calculateTotalHours(piles, mid);

        if (totalH <= h) {
            // can eat within h hours at this speed → try slower
            high = mid - 1;
        } else {
            // too slow → need faster speed
            low = mid + 1;
        }
    }

    return low; // low is the smallest speed that works
};
