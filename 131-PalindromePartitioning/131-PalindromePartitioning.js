// Last updated: 12/23/2026, 11:00:22 PM
/**
 * @param {string} s
 * @return {string[][]}
 */
var partition = function(s) {

    let res =[];
    let path = [];

    function func(index){
        if(index===s.length){
            res.push([...path]);
            return;
        }

        for(let i=index;i<s.length;i++){
            if(isPalindrome(s,index,i)){
                path.push(s.substring(index,i+1));
                func(i+1);
                path.pop()
            }

        }
    }

    function isPalindrome(str,start,last){
        while(start<=last){
          if(str[start++]!=str[last--]){
            return false;
          }
          

        }
        return true;
    }
func(0);
return res;


   
};