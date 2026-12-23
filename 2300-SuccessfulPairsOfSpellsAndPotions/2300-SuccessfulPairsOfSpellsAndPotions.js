// Last updated: 12/23/2026, 10:33:23 PM
/**
 * @param {number[]} spells
 * @param {number[]} potions
 * @param {number} success
 * @return {number[]}
 */
var successfulPairs = function(spells, potions, success) {
    let res = [];
    potions.sort((a,b)=>a-b);
   

    for(let c of spells ){
           let indx = potions.length;
        let l =  0;
        let r =  potions.length -1;
        while(l<=r){
            let m = Math.floor((l+r)/2);
            if(c* potions[m]>=success){
             r = m-1;
             indx = m;
            }else{

                l = m +1;
            }
        }
        res.push(potions.length-indx);

    }
    return res;

    
};