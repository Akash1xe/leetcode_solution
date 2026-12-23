// Last updated: 12/23/2026, 10:52:43 PM
/**
 * @param {string} s
 * @param {string} p
 * @return {number[]}
 */
var findAnagrams = function (s, p) {
  let arr = new Array(26).fill(0);

  let m = s.length;
  let n = p.length;

  // fill frequency of p
  for (let ch of p) {
    arr[ch.charCodeAt(0) - 'a'.charCodeAt(0)]++;
  }

  let i = 0,
    j = 0;
  let result = [];

  // sliding window
  while (j < m) {
    arr[s[j].charCodeAt(0) - 'a'.charCodeAt(0)]--;

    if (j - i + 1 === n) {
      // check if all zeros (means anagram)
      if (arr.every((val) => val === 0)) {
        result.push(i);
      }

      // slide window
      arr[s[i].charCodeAt(0) - 'a'.charCodeAt(0)]++;
      i++;
    }
    j++;
  }

  return result;
};

//ghatu question dont take it seriously

//DRY RUN IN THE NOTE
