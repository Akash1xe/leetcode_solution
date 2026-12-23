// Last updated: 12/23/2026, 11:07:34 PM
/**
 * @param {number} num
 * @return {string}
 */
var intToRoman = function(num) {
  const romanMap = new Map([  // storing the value in the map 
    [1000, 'M'],
    [900,  'CM'],
    [500,  'D'],
    [400,  'CD'],
    [100,  'C'],
    [90,   'XC'],
    [50,   'L'],
    [40,   'XL'],
    [10,   'X'],
    [9,    'IX'],
    [5,    'V'],
    [4,    'IV'],
    [1,    'I']
  ]);

  let res ='';  // this will store result

  for(let [val,sym] of romanMap){  //looping in the map 
    while(num>=val){  // looping only when num>=val
        res+=sym;  // add res corresponding value of val 
        num-=val; // minus the val from the num
    }

    if(num===0) break;
  }

  return res; // return the result
    
};


//DRY RUN

/**
Initial state

num = 1994

res = ""

romanMap entries:
[1000,'M'], [900,'CM'], [500,'D'], [400,'CD'], [100,'C'], [90,'XC'], [50,'L'], [40,'XL'], [10,'X'], [9,'IX'], [5,'V'], [4,'IV'], [1,'I']

We enter the for (let [val, sym] of romanMap) loop.

1st entry: val=1000, sym='M'

while (1994 ≥ 1000)? Yes.

res += 'M' → res = "M"

num -= 1000 → num = 994

check again: 994 ≥ 1000? No → exit inner while.

2nd entry: val=900, sym='CM'

while (994 ≥ 900)? Yes.

res += 'CM' → res = "MCM"

num -= 900 → num = 94

check again: 94 ≥ 900? No → exit inner while.

3rd entry: val=500, sym='D'

while (94 ≥ 500)? No → skip.

4th entry: val=400, sym='CD'

while (94 ≥ 400)? No → skip.

5th entry: val=100, sym='C'

while (94 ≥ 100)? No → skip.

6th entry: val=90, sym='XC'

while (94 ≥ 90)? Yes.

res += 'XC' → res = "MCMXC"

num -= 90 → num = 4

check again: 4 ≥ 90? No → exit inner while.

7th entry: val=50, sym='L'

4 ≥ 50? No.

8th entry: val=40, sym='XL'

4 ≥ 40? No.

9th entry: val=10, sym='X'

4 ≥ 10? No.

10th entry: val=9, sym='IX'

4 ≥ 9? No.

11th entry: val=5, sym='V'

4 ≥ 5? No.

12th entry: val=4, sym='IV'

4 ≥ 4? Yes.

res += 'IV' → res = "MCMXCIV"

num -= 4 → num = 0

check again: 0 ≥ 4? No → exit while.

after inner while, we check if (num === 0) break; → num is 0 so break out of the for loop early.

End

res = "MCMXCIV"

return "MCMXCIV"

Output

intToRoman(1994) → "MCMXCIV"

 */