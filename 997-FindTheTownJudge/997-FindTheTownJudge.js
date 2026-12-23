// Last updated: 12/23/2026, 10:43:16 PM
/**
 * @param {number} n
 * @param {number[][]} trust
 * @return {number}
 */
var findJudge = function(n, trust) {

    let inDegree = new Array(n + 1).fill(0); //N+1 because the n goes from 1 to n

    for (let i = 0; i < trust.length; i++) {  // traversing the array 
            
            let trustee = trust[i][0]; // we are just defining the parameter that this is trustee
            let trusted = trust[i][1]; // we are just defining the paramter that this trusted 
               
            inDegree[trustee]--; //keep decreasing this because judge cant trust anyone 
            inDegree[trusted]++; // keep increasing this because the judge is trusted by everyone so we keep increasing and if this will reach the end of the loop so this will be the judge 

    }

    for (let i = 1; i <= n; i++) { // now we are traversing the number n that given and check that

        if (inDegree[i] === n - 1) { //if the inDegree will reach end then the it is the judge 
            return i;
        }

    }
    return -1 ; //else return -1
};


//DRY RUN IN THE NOTE 

//ALGO

/*

Steps

Initialize trust score array

Create an array inDegree of size n+1 filled with 0.

Each index i represents person i and their "trust score".

Process trust relationships

For each pair [a, b] in trust:

Increase inDegree[b] by 1 → because b is trusted.
(inDegree[b]++)

Decrease inDegree[a] by 1 → because a trusts someone.
(inDegree[a]--)

Identify the judge

Loop through each person i from 1 to n:

If inDegree[i] == n - 1, then return i as the judge.

Explanation: Judge must be trusted by everyone else (n-1 trusts) and trust no one (so no subtraction applied to them).

If no judge found

Return -1.
 */