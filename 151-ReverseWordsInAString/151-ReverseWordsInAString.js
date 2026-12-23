// Last updated: 12/23/2026, 10:59:21 PM
/**
 * @param {string} s
 * @return {string}
 */
var reverseWords = function(s) {
    
    s = s.split('').reverse().join('');// reverse the string and join in the arry with '' 
    let arr = s.split(''); //split the each char with '' ex= ["a" "b" "c"]  in array becuase .split method
    let n = arr.length;

    let left = 0, right = 0, i = 0;

    while (i < n) {  // Traversing the arry
        
        while (i < n && arr[i] === ' ') i++;  //Traverse array if i=empty '' move i++
        if (i === n) break; // if i raech end break

        
        while (i < n && arr[i] !== ' ') {  // this line is doing "yks eh" to the "eh yks" but also using reverse function not without it  more in the note
            arr[right++] = arr[i++];
        }

        reverse(arr, left, right - 1);  // arr left=0 arrry right-1 =2 ("yks" left =0 right=2) and reverse it 

        // Add space after word
        arr[right++] = ' ';

        // Move left pointer for next word
        left = right;
        i++;
    }

    // Resize array to remove trailing space
    arr = arr.slice(0, right - 1);

    return arr.join('');
};

// Helper function to reverse characters in range [l, r]
function reverse(arr, l, r) {
    while (l < r) {
        [arr[l], arr[r]] = [arr[r], arr[l]];
        l++;
        r--;
    }
}
