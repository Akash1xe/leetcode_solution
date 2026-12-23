// Last updated: 12/23/2026, 10:38:34 PM
class ProductOfNumbers {
public:

    vector<int> prefix;

    ProductOfNumbers() {
        // Initialize prefix product with 1
        // because multiplication with 1 does not change the value
        prefix.push_back(1);
    }

    void add(int num) {

        // If the number is zero:
        // Reset prefix array because every product containing zero
        // will become zero and previous numbers are no longer useful
        if(num == 0)
        {
            prefix.clear();
            prefix.push_back(1);
        }
        else
        {
            // Store cumulative product
            // Current prefix product = previous product * current number
            prefix.push_back(prefix.back() * num);
        }
    }

    int getProduct(int k) {

        // If k is greater than or equal to prefix size,
        // it means the last k numbers contain a zero
        // because prefix was reset after encountering zero
        if(k >= prefix.size())
            return 0;

        // Product of last k numbers:
        //        prefix[last]
        // -------------------------
        //     prefix[last - k]
        //
        // Example:
        // nums = [3,2,5]
        // prefix = [1,3,6,30]
        //
        // getProduct(2):
        // = 30 / 3
        // = 10
        return prefix.back() / prefix[prefix.size() - 1 - k];
    }
};


/*
=========================================================
                    INTUITION
=========================================================

The problem asks us to find the product of the last k numbers
multiple times efficiently.

A brute force approach would multiply the last k elements
for every query, which takes O(k) time.

To optimize, we maintain a prefix product array.

Example:

Numbers:
[3, 2, 5]

Prefix product:
[1, 3, 6, 30]


Here:

prefix[1] = 3
prefix[2] = 3 * 2 = 6
prefix[3] = 3 * 2 * 5 = 30


To find the product of the last k numbers:

Product of range =
(total product) / (product before the range)


Formula:

prefix[last] / prefix[last-k]


Example:

getProduct(2)

Need:
2 * 5

prefix[last] = 30

prefix[last-k] = prefix[1] = 3


Answer:

30 / 3 = 10


---------------------------------------------------------

ZERO HANDLING:

Zero is a special case because division by zero is not possible.

Example:

[3,2,0,5,6]


Any product containing zero becomes zero.

After zero:

Only numbers after zero matter.

So when zero appears:

1. Clear the prefix array.
2. Insert 1 again as the starting product.

After zero:

[5,6]

Prefix:

[1,5,30]


---------------------------------------------------------

Why O(1)?

add():

We only calculate the new product and push it.

Time Complexity:
O(1)


getProduct():

We only perform one division operation.

Time Complexity:
O(1)


Space Complexity:
O(n)


=========================================================
*/