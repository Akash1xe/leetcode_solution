// Last updated: 12/23/2026, 10:43:31 PM
class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> mp;

    TimeMap() {}

    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp) {

        if (mp.find(key) == mp.end())
            return "";

        vector<pair<int, string>> &arr = mp[key];

        int left = 0;
        int right = arr.size() - 1;

        string ans = "";

        while (left <= right) {

            int mid = left + (right - left) / 2;

            if (arr[mid].first <= timestamp) {
                ans = arr[mid].second;
                left = mid + 1;          // try to find a later valid timestamp
            } else {
                right = mid - 1;
            }
        }

        return ans;
    }
};

/*
Intuition

For every key, we store all (timestamp, value) pairs.

Example:

foo
[(1,"bar"), (4,"bar2"), (8,"bar3")]

The problem guarantees that timestamps are inserted in increasing order,
so the vector remains sorted.

set():
Simply append the new (timestamp, value) pair.
Time Complexity: O(1)

get():
We need the value with the largest timestamp <= given timestamp.
Since timestamps are sorted, we use Binary Search.

Whenever we find a timestamp <= target, it is a valid answer,
but there might be a larger valid timestamp on the right.
So we save the answer and continue searching to the right.

Time Complexity:
set() : O(1)
get() : O(log n)

Space Complexity:
O(total number of set operations)
*/