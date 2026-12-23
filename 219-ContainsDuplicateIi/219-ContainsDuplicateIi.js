// Last updated: 12/23/2026, 10:57:03 PM
/**
 * @param {number[]} nums
 * @param {number} k
 * @return {boolean}
 */
var containsNearbyDuplicate = function(nums, k) {

    let map = new Map(); // initilizing the map
        for(let i=0;i<nums.length;i++){  //traversing 
            if(map.has(nums[i]) && i-map.get(nums[i])<=k){  // if map has already same element occur before and its lenght diifer is less than equal to k so return true 

                return true;

            }
            map.set(nums[i],i)  // if element not seen before so add to the map 
        }
    return false ;  // other than that return false 
};


//dry run in the note 