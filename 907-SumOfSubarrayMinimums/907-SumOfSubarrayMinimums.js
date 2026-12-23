// Last updated: 12/23/2026, 10:45:04 PM
/**
 * @param {number[]} arr
 * @return {number}
 */
var sumSubarrayMins = function(arr) {

    const n = arr.length;
    const mod = 1e9 + 7;

    // ---------- Find Next Smaller Element (NSE) ----------
    const nse = new Array(n).fill(0);
    let st1 = [];

    for (let i = n - 1; i >= 0; i--) {
        while (st1.length > 0 && arr[st1[st1.length - 1]] >= arr[i]) {
            st1.pop();
        }
        nse[i] = st1.length > 0 ? st1[st1.length - 1] : n;
        st1.push(i);
    }

    // ---------- Find Previous Smaller or Equal Element (PSEE) ----------
    const psee = new Array(n).fill(0);
    let st2 = [];

    for (let i = 0; i < n; i++) {
        while (st2.length > 0 && arr[st2[st2.length - 1]] > arr[i]) {
            st2.pop();
        }
        psee[i] = st2.length > 0 ? st2[st2.length - 1] : -1;
        st2.push(i);
    }

    // ---------- Calculate Sum of Subarray Minimums ----------
    let sum = 0;

    for (let i = 0; i < n; i++) {

        // # of elements to the left where arr[i] is minimum
        const left = i - psee[i];

        // # of elements to the right where arr[i] is minimum
        const right = nse[i] - i;

        const freq = left * right;   // total subarrays with arr[i] as min
        const val = (freq * arr[i]) % mod;

        sum = (sum + val) % mod;
    }

    return sum;
};
