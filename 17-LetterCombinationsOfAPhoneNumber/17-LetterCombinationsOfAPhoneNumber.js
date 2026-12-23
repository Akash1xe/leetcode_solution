// Last updated: 12/23/2026, 11:07:13 PM
/**
 * @param {string} digits
 * @return {string[]}
 */
var letterCombinations = function(digits) {

    let map = {
        '2':'abc',
        '3': 'def',
        '4': 'ghi',
        '5': 'jkl',
        '6': 'mno',
        '7': 'pqrs',
         '8': 'tuv',
         '9': 'wxyz' 
    }
    
  if (!digits || digits.length ===0)return[];

  let result=[];
     
     function backtracking(index,path){

        if(path.length ===digits.length ){
            result.push(path.join(''));
            return;
        }

        let letters = map[digits[index]];

        for(let letter of letters){
            path.push(letter);
            backtracking(index+1,path);
            path.pop();
        }

     }
   
   backtracking(0,[]);
   return result ;

};