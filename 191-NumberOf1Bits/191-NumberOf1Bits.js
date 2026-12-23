// Last updated: 12/23/2026, 10:58:02 PM
/**
 * @param {number} n
 * @return {number}
 */
var hammingWeight = function(n) {
    let count =0;  // this will store bits

    while(n!==0){  // whiile n!==0 since we are shifting n every time so eventually it become zero
        if(n&1){  // usinng the and operation and if 1 so increment count 
            count ++;
        }
        n>>>=1;  // we are shifting 1 every time ex= 1001 shif to become 0100 and continue
    }

    return count;  // this count will be number of sets  bits
    
};

//DRY RUN

/*
Example

Let’s take n = 11.
In binary 11 = 1011.

Step by step

Start:
n = 11 (1011)
count = 0

Iteration 1:
n & 1 = 1011 & 0001 = 1 → true → count = 1
Right shift: n >>>= 1 → n = 0101 (5)

Iteration 2:
n & 1 = 0101 & 0001 = 1 → true → count = 2
Right shift: n = 0010 (2)

Iteration 3:
n & 1 = 0010 & 0001 = 0 → false → count stays 2
Right shift: n = 0001 (1)

Iteration 4:
n & 1 = 0001 & 0001 = 1 → true → count = 3
Right shift: n = 0000 (0)

Loop ends (because n = 0 now)

Return count = 3.

✅ Output: 3 (because 11 has three 1 bits)
 */