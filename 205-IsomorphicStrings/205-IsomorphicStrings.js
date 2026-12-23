// Last updated: 12/23/2026, 10:57:38 PM
/**
 * @param {string} s
 * @param {string} t
 * @return {boolean}

 
 */
var isIsomorphic = function(s, t) {

     if (s.length !== t.length) return false; // lengths must be equal
    
    let mapST={};
    let  mapTS={}

    for(let i=0;i<s.length;i++){
        let c1=s[i]; //character if s
        let c2=t[i]; // character if t

        if(mapST[c1]===undefined){
            mapST[c1]=c2
        } else if(mapST[c1]!==c2){
            return false;
        }
          

        if(mapTS[c2]===undefined){
            mapTS[c2]=c1;
        } else if(mapTS[c2]!==c1){
            return false;
        }

    }
return true;
    
};


//QUESTION EXPLANATION

/**
\U0001f539 Examples

Example 1:
s = "egg", t = "add"

Map 'e' → 'a'

Map 'g' → 'd'

"egg" becomes "add" ✅

So output = true

Example 2:
s = "foo", t = "bar"

First 'f' → 'b' ✅

First 'o' → 'a' ✅

Second 'o' should map to 'a', but in t it is 'r' ❌

So output = false
 */





//DRY RUN IN THE NOTE


//algo

/*
\U0001f539 Approach

We need to map characters from s → t.

We also need to make sure no two characters in s map to the same character in t.

Use two hash maps:

mapST → map from s to t

mapTS → map from t to s

This ensures a one-to-one mapping in both directions.
 */