// Last updated: 12/23/2026, 11:07:24 PM
/**
 * @param {string[]} strs
 * @return {string}
 */
var longestCommonPrefix = function(strs) {


if(strs.length===0)return "";

let prefix=strs[0]; // we first pick the 1st prefix as arr[0] now we match this prefix with every other index string that if it is inside the next string or not if not then slice 

for(let i=1;i<strs.length;i++){
    while(strs[i].indexOf(prefix)!==0){ // this loop check if the flower is come inside the flow or other if exist then we break the lopp otherwise we keep slicing the prefix 

    prefix=prefix.slice(0,prefix.length-1);//keep decreasing from the left 

    if(prefix==="")return "" ; // if after keep sllicing the prefix become empty "" so there is no match prefix return empty ""

    }
}
   
return prefix; // if everything goes well return true 

    
};

//COMPLETEV DRY RUN IN NOTE


//MAIN LINE DRY RUN 

/*
Dry Run

Example Input
["flower", "flow", "flight"]

Step 1: Initialize
prefix = "flower"

Step 2: Compare with strs[1] = "flow"

Check: "flow".indexOf("flower")
→ "flower" is not inside "flow", so result = -1.

Condition: -1 !== 0 ✅ true → enter while loop.

Inside loop:

prefix = prefix.slice(0, prefix.length - 1) 
       = "flower".slice(0, 5) 
       = "flowe"


Now check again: "flow".indexOf("flowe") = -1 (still not found).

Trim again: "flow" ✅

Now "flow".indexOf("flow") = 0.
So condition fails → exit loop.
Current prefix = "flow".

Step 3: Compare with strs[2] = "flight"

Check: "flight".indexOf("flow") = -1 (not found).

Trim prefix: "flow" → "flo".

Check: "flight".indexOf("flo") = 0?
No, still -1.

Trim again: "flo" → "fl".

Now "flight".indexOf("fl") = 0. ✅

So exit loop.
Final prefix = "fl".

Why it works

That while loop is basically:
\U0001f449 “Keep chopping off the end of the prefix until the current string starts with it.”
 */