// Last updated: 12/23/2026, 10:55:13 PM
/**
 * @param {string} pattern
 * @param {string} s
 * @return {boolean}
 */
var wordPattern = function(pattern, s) {
    const words = s.split(' ');
    if (pattern.length !== words.length) return false;

    const mapPtoW = new Map(); // pattern char -> word
    const mapWtoP = new Map(); // word -> pattern char

    for (let i = 0; i < pattern.length; i++) {
        const p = pattern[i];
        const w = words[i];

        if (!mapPtoW.has(p)) {
            mapPtoW.set(p, w);
        } else if (mapPtoW.get(p) !== w) {
            return false;
        }

        if (!mapWtoP.has(w)) {
            mapWtoP.set(w, p);
        } else if (mapWtoP.get(w) !== p) {
            return false;
        }
    }

    return true;
};


//same as question  Isomorphic Strings  so no dry run

/*
\U0001f539 Dry Run Example

pattern = "abba", s = "dog cat cat dog"

words = ["dog","cat","cat","dog"]

i = 0:
p = 'a', w = 'dog' → mapPtoW['a'] = 'dog'; mapWtoP['dog'] = 'a'

i = 1:
p = 'b', w = 'cat' → mapPtoW['b'] = 'cat'; mapWtoP['cat'] = 'b'

i = 2:
p = 'b', w = 'cat' → check mapPtoW['b'] = 'cat' ✅; check mapWtoP['cat'] = 'b' ✅

i = 3:
p = 'a', w = 'dog' → check mapPtoW['a'] = 'dog' ✅; check mapWtoP['dog'] = 'a' ✅

Loop ends, return true.

\U0001f539 Complexity

Time Complexity: O(n) where n = number of words (or pattern length)

Space Complexity: O(n) for the two maps
 */
