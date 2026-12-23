// Last updated: 12/23/2026, 10:54:14 PM
/**
 * @param {string} s
 * @return {string}
 */
var reverseVowels = function(s) {

    let words=s.split('');
    let start=0;
    let end = s.length-1;
    let vowel='aeiouAEIOU';

    while(start<end){

    while(start<end && vowel.indexOf(words[start])===-1){
        start++;
    };

      while(start<end && vowel.indexOf(words[end])===-1){
        end--;
    };

    let temp =words[start];
   words[start]= words[end];
   words[end] = temp;

   start++
   end--;

    }

   return words.join('');

};