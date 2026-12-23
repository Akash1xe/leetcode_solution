// Last updated: 12/23/2026, 10:58:22 PM
/**
 * @param {string} s
 * @return {string[]}
 */
var findRepeatedDnaSequences = function(s) {

    let map=new Map();  // this will store the value and key of the character of window i+10
    let result=[];

    for(let i=0;i+10<=s.length;i++){  // since we need substring less than 10 so it keep the window i+10 which is less than example in dry run

    let substrings= s.substring(i,i+10);//substring always lenght of 10 
      map.set(substrings,(map.get(substrings) || 0) + 1); // store the all substring 

    }

    // now traverse the map

    for(let [key,value] of map.entries()){
        if(value>1){  // since it is givenn in the question occur more than one . so if the value occur more than 1 so push in the result array
            result.push(key);
        }
    }
    return result;
};

//DRY RUN OF THE MAIN PART IS HERE COMPLETE DRY RUN IN THE NOTE

/*
hy i + 10 <= s.length?

i is the starting index of the substring.

We want a substring of length 10, so the substring goes from i to i + 10 - 1.

In JavaScript, s.substring(start, end) includes start but excludes end.

So s.substring(i, i + 10) gives 10 characters, from index i to i + 9.

Prevent going out of bounds

If i + 10 > s.length, then s.substring(i, i + 10) would try to access beyond the string, which we don’t want.

Therefore, we stop the loop at i + 10 <= s.length.

✅ This ensures we always get exactly 10 characters.


Example
s = "ABCDEFG"
s.length = 7


Substring length = 3 (just for example)

Loop: for (let i = 0; i + 3 <= 7; i++)

i	i+3	substring
0	3	"ABC"
1	4	"BCD"
2	5	"CDE"
3	6	"DEF"
4	7	"EFG"
5	8	❌ Stop here (8 > 7)

So the loop stops before it goes out of bounds.

 */


 // other main lien dry run

 /*
 
 Why value > 1?

value is the count of how many times a 10-letter substring appears in the string.

From our Map, we increment the count each time we see the substring.

The problem asks for substrings that occur more than once.

“More than once” → count ≥ 2 → value > 1

So, we only push substrings that repeated into the result.

Example
s = "AAAAACCCCCAAAAACCCCCCAAAAAGGGTTT"


After building the map:

substring	count
"AAAAACCCCC"	2
"CCCCCAAAAA"	2
"AAAACCCCCA"	1
"AAACCCCCAA"	1

value > 1 → only "AAAAACCCCC" and "CCCCCAAAAA"

Substrings with count 1 are ignored, because they are not repeated.

✅ So, value > 1 ensures we only return repeated sequences.
 
 
  */