// Last updated: 12/23/2026, 11:00:29 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var longestConsecutive = function(nums) {
    let n = nums.length;
    let longest =1;
    if(n===0)return 0;
    let set = new Set();
 for(let i=0;i<n;i++){
    set.add(nums[i]);
 }

 for(let it of set){
    if(!set.has(it-1)){
        let cnt =1;
        let curElement = it;

        while (set.has(curElement+1)){
            curElement = curElement+1;
            cnt = cnt+1;
        }
longest = Math.max(longest,cnt);
        

    }
 }

 return longest;


    
};