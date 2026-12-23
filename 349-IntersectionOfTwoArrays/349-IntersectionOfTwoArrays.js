// Last updated: 12/23/2026, 10:54:11 PM
/**
 * @param {number[]} nums1
 * @param {number[]} nums2
 * @return {number[]}
 */
var intersection = function(nums1, nums2) {

    let i=0;  // i ponter
    let j=0;  // j pointer
    nums1.sort((a,b)=>a-b);  // sorting the arr1
    nums2.sort((a,b)=>a-b);  // sorting the arr 2 
    let result =[];  // we store the result 

    while(i<nums1.length && j<nums2.length){  // traaversing on the bot the array
        if(nums1[i]===nums2[j]){  // if find equal
            if(result.length===0 || result[result.length-1]!==nums1[i]){ // & equal in result is empty or last store in result not equal to nums[i]
                result.push(nums1[i])  // thhen push it
            }

                i++;  //increament both i++ j++ to traverse  
        j++;
        }     else if(nums1[i] < nums2[j]){  // but if this then just i++ on treverse 
            i++;
        } else{  // but if this then just j++ on treverse 
            j++;
        };
        
        }

    return result;
    
};

// dry run on the note section 