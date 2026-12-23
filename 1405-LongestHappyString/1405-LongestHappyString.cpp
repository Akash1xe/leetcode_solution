// Last updated: 12/23/2026, 10:40:47 PM
class Solution {
public:
    string longestDiverseString(int a, int b, int c) {

        // Max Heap -> {remainingCount, character}
        priority_queue<pair<int, char>> maxHeap;

        if (a > 0)
            maxHeap.push({a, 'a'});

        if (b > 0)
            maxHeap.push({b, 'b'});

        if (c > 0)
            maxHeap.push({c, 'c'});

        string ans = "";

        while (!maxHeap.empty()) {

            auto [count1, ch1] = maxHeap.top();
            maxHeap.pop();

            // If adding ch1 would create three consecutive characters
            if (ans.size() >= 2 &&
                ans.back() == ch1 &&
                ans[ans.size() - 2] == ch1) {

                // No alternative character available
                if (maxHeap.empty())
                    break;

                auto [count2, ch2] = maxHeap.top();
                maxHeap.pop();

                // Use the second most frequent character
                ans += ch2;
                count2--;

                // Put the skipped character back
                maxHeap.push({count1, ch1});

                // Put second character back if it still remains
                if (count2 > 0)
                    maxHeap.push({count2, ch2});
            }
            else {
                // Safe to use the most frequent character
                ans += ch1;
                count1--;

                if (count1 > 0)
                    maxHeap.push({count1, ch1});
            }
        }

        return ans;
    }
};