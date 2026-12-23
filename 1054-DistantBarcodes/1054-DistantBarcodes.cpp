// Last updated: 12/23/2026, 10:42:04 PM
class Solution {
public:
    vector<int> rearrangeBarcodes(vector<int>& barcodes) {

        unordered_map<int, int> freq;

        // Count frequency of each barcode
        for (int x : barcodes)
            freq[x]++;

        // Max Heap -> {frequency, barcode}
        priority_queue<pair<int, int>> pq;

        for (auto &it : freq)
            pq.push({it.second, it.first});

        // Waiting queue (acts like k = 2)
        queue<pair<int, int>> wait;

        vector<int> ans;

        while (!pq.empty()) {

            auto cur = pq.top();
            pq.pop();

            // Place current barcode
            ans.push_back(cur.second);
            cur.first--;

            // Put it into waiting queue
            wait.push(cur);

            // After one different barcode is placed,
            // it becomes available again.
            if (wait.size() >= 2) {

                auto front = wait.front();
                wait.pop();

                if (front.first > 0)
                    pq.push(front);
            }
        }

        return ans;
    }
};