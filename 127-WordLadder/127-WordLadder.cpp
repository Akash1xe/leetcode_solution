// Last updated: 12/23/2026, 11:00:34 PM
class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {

        // Create a set from wordList for O(1) lookup of words
        unordered_set<string> st(wordList.begin(), wordList.end());

        // If endWord is not present in wordList, transformation is impossible
        if(st.find(endWord) == st.end())
            return 0;

        // Queue for BFS: stores (current word, number of steps so far)
        queue<pair<string,int>> q;

        // Push the starting word with step count = 1
        q.push({beginWord, 1});

        // Remove beginWord from set to avoid revisiting it
        st.erase(beginWord);

        // BFS loop runs until queue becomes empty
        while(!q.empty()) {

            // Get the word from the front of the queue
            string word = q.front().first;

            // Get the number of steps taken to reach this word
            int steps = q.front().second;

            // Remove the front element from the queue
            q.pop();

            // If current word matches endWord, return steps (shortest path)
            if(word == endWord)
                return steps;

            // Try changing each character of the word one by one
            for(int i = 0; i < word.size(); i++) {

                // Store the original character at position i
                char original = word[i];

                // Replace character with every letter from 'a' to 'z'
                for(char ch = 'a'; ch <= 'z'; ch++) {

                    // Change the character at index i
                    word[i] = ch;

                    // Check if the new word exists in the set
                    if(st.find(word) != st.end()) {

                        // Remove word from set so it is not visited again
                        st.erase(word);

                        // Push the new word into queue with step count + 1
                        q.push({word, steps + 1});
                    }
                }

                // Restore the original character before moving to next index
                word[i] = original;
            }
        }

        // If endWord is never reached, return 0
        return 0;
    }
};
