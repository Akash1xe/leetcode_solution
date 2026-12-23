// Last updated: 12/23/2026, 10:52:28 PM
/**
 * @param {string} s
 * @return {string}
 */
var frequencySort = function(s) {
    let freqChar={}; // defining the map for storing the character frequency

    for(let char of s){
        freqChar[char]=(freqChar[char]||0)+1; // either the character ocuuring for the firsgt time so change the frequency from 0 to the 1 or if it previously occur and occur again increase the +1
    }

    let freqArray = Object.entries(freqChar) ;//converting map into an array of [char, freq] pair

    freqArray.sort((a,b)=>b[1]-a[1]); // sor the array by its frequency

    let result='';

    for(let [char,freq] of freqArray){ //taraversing the freqArray so we can store the sorted result 
    result+=char.repeat(freq);

// the repet is the function of the string that keep on repating until the frequency of that ccharacter is become 0 and move to the next char of the next round 

    }

  return result;
    
};


//dry run in the note 

//ALGO

/*
Steps

Initialize frequency map

Create an empty object freqMap to store the frequency of each character.

Count character frequencies

Loop through each character char in s.

If char is not in freqMap, initialize it with 0.

Increment freqMap[char] by 1.

Convert map to array

Use Object.entries(freqMap) to convert the map into an array of [char, freq] pairs.

Sort the array by frequency

Sort the array in descending order based on the frequency value.

Use a comparator (a, b) => b[1] - a[1].

Build the result string

Initialize an empty string result.

Loop through each [char, freq] pair in the sorted array.

Append char.repeat(freq) to result.

Return the result

Return the string result with characters sorted by frequency.
 */

