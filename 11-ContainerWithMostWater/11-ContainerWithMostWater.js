// Last updated: 12/23/2026, 11:07:37 PM
/**
 * @param {number[]} height
 * @return {number}
 */
var maxArea = function(height) {
    let left = 0;  // left pointer
    let right=height.length-1; //right pointer
    let maxArea=0 
    while(left<right){  //traverse
        let width = right-left;  //calculate width
        let h = Math.min(height[left],height[right]);  // main logic is this line 
        let area=width*h;
        maxArea=Math.max(maxArea,area);

        if(height[left]<height[right]){  // move left
            left++;

        }else{  //move right
            right--;
        }
    }
    return maxArea; 
};


//dry run on the note