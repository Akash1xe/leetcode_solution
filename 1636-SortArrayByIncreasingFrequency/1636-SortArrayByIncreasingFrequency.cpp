// Last updated: 12/23/2026, 10:36:51 PM
class cmp {
public:
    bool operator()(pair<int, int>& a, pair<int, int>& b) {

        // Same frequency
        if (a.first == b.first)
            return a.second < b.second;

        // Smaller frequency should come first
        return a.first > b.first;
    }
};

class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {

        unordered_map<int, int> freq;

        // Count frequency
        for (int num : nums)
            freq[num]++;

        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            cmp
        > pq;

        // Push {frequency, number}
        for (auto &it : freq)
            pq.push({it.second, it.first});

        vector<int> ans;

        while (!pq.empty()) {

            int frequency = pq.top().first;
            int number = pq.top().second;
            pq.pop();

            while (frequency--)
                ans.push_back(number);
        }

        return ans;
    }
};