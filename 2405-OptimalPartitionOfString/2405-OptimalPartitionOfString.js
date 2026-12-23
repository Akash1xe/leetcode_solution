// Last updated: 12/23/2026, 10:32:51 PM
/**
 * @param {string} s
 * @return {number}
 */
var partitionString = function(s) {
    let curSet = new Set();
    let res =1;
    for(let c of s){
        if(curSet.has(c)){
            res+=1;
            curSet = new Set();
           
        }
         curSet.add(c);
    }
    return res;
    
};