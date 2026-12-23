// Last updated: 12/23/2026, 10:48:27 PM
class cmp {
public:
    bool operator()(pair<int,string> &a, pair<int,string> &b){

        if(a.first == b.first)
            return a.second > b.second;

        return a.first < b.first;
    }
};

class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {

        unordered_map<string,int> freq;

        for(string &word : words)
            freq[word]++;

        priority_queue<pair<int,string>,
                       vector<pair<int,string>>,
                       cmp> pq;

        for(auto &it : freq)
            pq.push({it.second, it.first});

        vector<string> ans;

        while(k--){
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};