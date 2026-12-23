// Last updated: 12/23/2026, 10:40:13 PM
class Solution {
public:

    // This function checks whether every character
    // in the given string appears only once.
    bool isUnique(string s) {

        unordered_set<char> st;

        for (char c : s) {

            // If the character is already present,
            // then the string contains a duplicate.
            if (st.count(c)) {
                return false;
            }

            // Store the character.
            st.insert(c);
        }

        // No duplicate character was found.
        return true;
    }

    // Recursive function
    //
    // index   -> current string we are considering
    // current -> characters selected so far
    int solve(vector<string>& arr, int index, string current) {

        // Base case:
        // We have considered all strings.
        // Return the length of the current concatenation.
        if (index == arr.size()) {
            return current.length();
        }

        // ------------------------------------------------
        // Choice 1: SKIP the current string
        // ------------------------------------------------
        int skip = solve(
            arr,
            index + 1,
            current
        );

        int take = 0;

        // ------------------------------------------------
        // Choice 2: TAKE the current string
        // ------------------------------------------------

        // Add the current string to our answer.
        string newString = current + arr[index];

        // We can take the string only if after
        // concatenation all characters are unique.
        if (isUnique(newString)) {

            take = solve(
                arr,
                index + 1,
                newString
            );
        }

        // From TAKE and SKIP,
        // return whichever gives the maximum length.
        return max(take, skip);
    }

    int maxLength(vector<string>& arr) {

        // Start from index 0
        // with an empty string.
        return solve(arr, 0, "");
    }


    /*
    ============================================================
                         INTUITION
    ============================================================

    We have to select some strings and concatenate them.

    For every string, we have exactly TWO choices:

        1. TAKE the string
        2. SKIP the string

    So this naturally becomes a recursion / backtracking problem.

    ------------------------------------------------------------
    Example:

        arr = ["un", "iq", "ue"]

                    ""
                  /    \
               TAKE    SKIP
                "un"     ""
               /   \    /  \
             TAKE SKIP TAKE SKIP
             "uniq" "un" "iq"  ""
                ...
    
    ------------------------------------------------------------

    When we TAKE a string:

        current + arr[index]

    We must make sure that the resulting string contains
    no duplicate characters.

    For example:

        current = "un"
        arr[index] = "iq"

        "un" + "iq" = "uniq"

        All characters are unique -> TAKE is allowed.

    But:

        current = "un"
        arr[index] = "ue"

        "un" + "ue" = "unue"

        'u' appears twice -> TAKE is not allowed.

    ------------------------------------------------------------

    Therefore at every index:

        skip = solve(index + 1, current)

        take = solve(index + 1, current + arr[index])
                only if the new string is unique.

    Finally:

        return max(take, skip)

    ------------------------------------------------------------

    BASE CASE:

        When index == arr.size(),

        there are no more strings to consider.

        So we return:

            current.length()

    ------------------------------------------------------------

    CORE RECURSION PATTERN:

                    index
                   /     \
                TAKE     SKIP
                 |         |
          current + s[i]  current
                 |         |
              recurse   recurse

    The answer is the maximum length obtained from all
    possible TAKE/SKIP combinations.

    ------------------------------------------------------------

    Time Complexity:

        O(2^n * n * L)

        2^n -> possible TAKE/SKIP combinations
        n   -> checking the resulting string
        L   -> length of the string

    Space Complexity:

        O(n * L)

        because of the recursion and the current string.

    ============================================================
    */
};