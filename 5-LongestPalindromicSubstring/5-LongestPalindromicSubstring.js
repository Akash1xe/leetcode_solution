// Last updated: 12/23/2026, 11:08:00 PM
/**
 * @param {string} s
 * @return {string}
 */
var longestPalindrome = function(s) {
   if(s.length < 2) return s ; //becuase the length lesser than 2 is amlway substing of itself
    
   let maxLen = 1; //because maxlen alway 1
   let start = 0;
    
    for(let i = 0; i < s.length; i++){ //traversing the string
         
         //this is for the even lenght
        let left = i - 1;  // i-1,i-2,i-3 ....
        let right = i; //i,i+1,i+2....

        while(left >= 0 && right < s.length && s[left] === s[right]){
            if(maxLen < right - left + 1) // if the maxlen is smaller than current lenght
            {
                maxLen = right - left + 1 // update the max length
                start = left // also update the start
            }
            left--;  // expand outward
            right++; // expand outward
         }

         //odd case 
        left = i - 1;  // i-1,i-2,i-3 ....
        right = i + 1; //i+1,i+2,i+3....
        while(left >= 0 && right < s.length && s[left] === s[right]){
            if(maxLen < right - left + 1) // if the maxlen is smaller than current lenght
            {
                maxLen = right - left + 1 // update the max length
                start = left // also update the start
            }
            left--;  // expand outward
            right++; // expand outward
         }
        
    }

     return s.substring(start, start + maxLen);
}; 


//dry run in the note tab 
//aslo watch video to understand the evenn and odd lenght 