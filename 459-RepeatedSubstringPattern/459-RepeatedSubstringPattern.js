// Last updated: 12/23/2026, 10:52:10 PM
/**
 * @param {string} s
 * @return {boolean}
 */
var repeatedSubstringPattern = function(s) {

    let n=s.length;

    for(let l=0;l<=Math.floor(n/2);l++){ // n/2 becuase we can only create upto length n/2 above thar not possible example s=abab until lenght 2 ab and ab are the substrig above this l=3 is "aba","a" so this is not repeated substring  !st condition

    if(n%l===0){ // we acn only choose the substring that length competly divide n(lengt of string)
    //if it not divide it is not possible to create substring 2nd condition

    let times=n/l; // how many time it divide n it help us to construct the new substring or check true or not 

    const genereateSubstring=s.substring(0,l);
    let newStr="";

    while(times--){ // this will generate the substring 
        newStr+=genereateSubstring
    }
      
      if (newStr === s) return true; // if the new substring is equal to the string return true 


    }

    }

    return false ;
    
};

//DRY RUN IN THE NOTE  

/* https://github.com/MAZHARMIK/Interview_DS_Algo/blob/master/iPad%20PDF%20Notes/Leetcode-459-Repeated%20Substring%20Pattern.pdf */

//LOGIC

/*
Modulo check ensures only substring lengths that evenly divide n are considered.

times = n / l calculates how many repetitions of the substring are needed.

Building newStr simulates repeating the substring to check equality with the original string.

Return true as soon as a valid repeated substring is found — avoids unnecessary wor

 */