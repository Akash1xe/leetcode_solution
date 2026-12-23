// Last updated: 12/23/2026, 10:47:19 PM
class Solution {
public:
    string reorganizeString(string s) {

        // Step 1: Count the frequency of every character
        unordered_map<char, int> mpp;
        for (char c : s)
            mpp[c]++;

        // Step 2: Max Heap
        // Stores {frequency, character}
        // Character with the highest remaining frequency
        // will always be picked first.
        priority_queue<pair<int, char>> maxHeap;

        for (auto &it : mpp)
            maxHeap.push({it.second, it.first});

        // Previous character that was used.
        // We don't push it back immediately because
        // it could be selected again and create adjacent duplicates.
        pair<int, char> prev = {0, '#'};

        string ans = "";

        while (!maxHeap.empty()) {

            // Pick the character with the highest frequency
            auto it = maxHeap.top();
            maxHeap.pop();

            // Append it to the answer
            ans += it.second;

            // One occurrence has been used
            it.first--;

            // Now it is safe to push the previous character
            // back into the heap since we've already placed
            // a different character.
            if (prev.first > 0)
                maxHeap.push(prev);

            // Current character becomes the previous one
            // for the next iteration.
            prev = it;
        }

        // If some characters couldn't be placed,
        // the answer length will be smaller than the
        // original string, meaning reorganization is impossible.
        if (ans.size() != s.size())
            return "";

        return ans;
    }
};

/*
Intuition
---------
The greedy idea is to always place the character that has the
highest remaining frequency because it is the hardest one to fit later.

However, after using a character, we cannot immediately use it again,
otherwise two adjacent characters would become the same.

To solve this, we temporarily keep the previously used character
outside the heap (stored in 'prev'). On the next iteration, after
we have placed a different character, we push 'prev' back into the
heap if it still has remaining occurrences.

This guarantees that the same character is never chosen in two
consecutive iterations.

If at some point the heap becomes empty while there are still
remaining occurrences of the previous character, we cannot build
a valid string. We detect this by checking whether the constructed
string has the same length as the original string.

Time Complexity : O(n log k)
Space Complexity: O(k)

where:
n = length of the string
k = number of distinct characters
*/