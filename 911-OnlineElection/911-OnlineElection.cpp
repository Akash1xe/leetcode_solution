// Last updated: 12/23/2026, 10:44:50 PM
class TopVotedCandidate {
public:
    // leaders[i] = leader after processing the i-th vote
    vector<int> leaders;

    // Times when each vote was cast
    vector<int> times;

    TopVotedCandidate(vector<int>& persons, vector<int>& times) {

        // Store the voting times
        this->times = times;

        // Map to store votes of each candidate
        unordered_map<int, int> cnt;

        // Current leader
        int leader = -1;

        // Maximum votes any candidate has so far
        int maxVotes = 0;

        // Process every vote in chronological order
        for (int i = 0; i < persons.size(); i++) {

            // Increase vote count of the current candidate
            cnt[persons[i]]++;

            // If current candidate ties or exceeds the maximum votes,
            // he becomes the new leader.
            // '>=' is used because in a tie the most recent vote wins.
            if (cnt[persons[i]] >= maxVotes) {
                leader = persons[i];
                maxVotes = cnt[persons[i]];
            }

            // Store the leader after this vote
            leaders.push_back(leader);
        }
    }

    int q(int t) {

        // Find the first vote whose time is greater than t.
        // Move one step back to get the last vote at or before t.
        int idx = upper_bound(times.begin(), times.end(), t) - times.begin() - 1;

        // Return the leader at that time.
        return leaders[idx];
    }
};

/*

INTUITION

Instead of counting votes for every query, we preprocess everything once.

While processing the votes in chronological order:
1. Count the votes of each candidate.
2. Keep track of the current leader.
3. After every vote, store the leader in leaders[].

Example:

persons = [0,1,1,0]
times   = [0,5,10,15]

leaders = [0,1,1,0]

leaders[i] means:
"Who was winning immediately after the i-th vote?"

Now suppose someone asks q(12).

We need the leader at time 12.

Binary search (upper_bound) gives the first time greater than 12,
which is 15.

Move one step back to time 10.

Return leaders[index_of_10].

No vote counting is required during queries.

Time Complexity:
Constructor : O(n)
Query       : O(log n)

Space Complexity:
O(n)

*/