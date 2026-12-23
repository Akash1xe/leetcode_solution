// Last updated: 12/23/2026, 10:52:22 PM
class Solution {
public:
    string frequencySort(string s) {

        unordered_map<char,int> freq;

        for(char ch:s)
            freq[ch]++;

        priority_queue<pair<int,char>> maxHeap;

        for(auto &it:freq){
            maxHeap.push({it.second,it.first});
        }

        string ans="";

        while(!maxHeap.empty()){

            auto curr=maxHeap.top();
            maxHeap.pop();

            ans.append(curr.first,curr.second);
        }

        return ans;
    }
};

/*
Intuition

Count frequency of every character.

Store

(frequency,character)

inside a Max Heap.

Largest frequency always comes first.

Append every character
frequency number of times.

Time:
O(n log k)

k = unique characters

Space:
O(k)
*/