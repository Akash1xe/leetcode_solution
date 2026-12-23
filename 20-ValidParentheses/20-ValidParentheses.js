// Last updated: 12/23/2026, 11:07:00 PM
/**
 * @param {string} s
 * @return {boolean}
 */
var isValid = function(s) {

    // Mapping of closing brackets → their matching opening brackets
    // We use this to quickly check if the bracket we pop matches the current closing bracket
    let pairs = {
        ")": "(",
        "}": "{",
        "]": "["
    };

    // Stack to store opening brackets as they appear
    let stack = [];

    // If the string length is odd, it can never form valid pairs
    if (s.length % 2 === 1) return false;

    // Loop through every character in the string
    for (let ch of s) {

        // If we see an opening bracket, push it onto the stack
        if (ch === "(" || ch === "{" || ch === "[") {
            stack.push(ch);

        // If we see a closing bracket:
        } else if (ch === ")" || ch === "}" || ch === "]") {

            // If stack is empty OR top of stack does not match required opening bracket → invalid
            if (stack.length === 0 || stack.pop() !== pairs[ch]) {
                return false;
            }

        // If any other character exists (not a bracket), return false
        } else {
            return false;
        }
    }

    // In the end, if stack is empty → all brackets were matched correctly
    return stack.length === 0;
};


/*
\U0001f50d Dry Run for: "([)]"
Initial:
s = "([)]"
stack = []
pairs = { ")": "(",  "}": "{",  "]": "[" }

▶️ Step 1: ch = '('

It's an opening bracket

Push it on the stack

stack = ["("]

▶️ Step 2: ch = '['

It's an opening bracket

Push it on the stack

stack = ["(", "["]

▶️ Step 3: ch = ')' (closing bracket)

Now the code checks:

1️⃣ stack.length === 0

❌ No → stack has 2 items

2️⃣ stack.pop() !== pairs[ch]

stack.pop() → pops "["
(top of stack)

Now:

stack.pop() = "["
pairs[ch] = pairs[")"] = "("


Comparison:

"[" !== "("   → TRUE


So the condition becomes:

if (false || true) → true


➡️ The code returns false here.

\U0001f6d1 Execution stops

The string is invalid.

\U0001f3af Final Result:

For input "([)]" the output is:

false

\U0001f9e0 Why is it false?

Because the brackets close in the wrong order:

( [ ) ]
  ↑
Expected "]" to close before ")"


The latest opened bracket was "["
But the closing bracket was ")" → mismatch.

*/ 
