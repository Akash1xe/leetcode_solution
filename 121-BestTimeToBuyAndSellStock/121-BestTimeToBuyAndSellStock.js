// Last updated: 12/23/2026, 11:01:05 PM
/**
 * @param {number[]} prices
 * @return {number}
 */
var maxProfit = function(prices) {

    let maxPro =0;
    let minPrice = Infinity;
    let n = prices.length;
    for(let i=0;i<n;i++){
        minPrice = Math.min(minPrice,prices[i]);
        maxPro = Math.max(maxPro,prices[i]-minPrice);
    }
    return maxPro;
    
};