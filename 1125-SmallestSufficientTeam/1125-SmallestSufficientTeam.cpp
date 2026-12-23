// Last updated: 12/23/2026, 10:41:35 PM
class Solution {
public:

    // Number of required skills
    int m, n;

    // Mask containing all required skills.
    // Example:
    // req_skills = ["java", "python", "cpp"]
    // target_mask = 111(binary) = 7
    int target_mask;

    // Stores the indices of people in the smallest sufficient team
    vector<int> result;

    // Memoization / pruning table
    //
    // t[idx][mask] represents information about a state where:
    //   idx  = current person we are considering
    //   mask = skills already covered
    //
    // It is used to avoid exploring a state again when we already
    // reached that state with an equal or better team size.
    vector<vector<int>> t;


    // ------------------------------------------------------------
    // Recursive function to find the smallest team
    // ------------------------------------------------------------
    //
    // people -> bitmask representation of every person's skills
    // idx    -> current person we are deciding whether to take
    // temp   -> people selected in the current team
    // mask   -> skills currently covered by temp
    //
    void solve(vector<int>& people,
               int idx,
               vector<int>& temp,
               int mask) {


        // --------------------------------------------------------
        // BASE CASE
        // --------------------------------------------------------
        //
        // We have considered every person.
        //
        if (idx == people.size()) {

            // If all required skills are covered,
            // we have found a valid team.
            if (mask == target_mask) {

                // If result is empty, this is our first valid team.
                //
                // OR
                //
                // If the current team is smaller than or equal to
                // the best team found so far, update result.
                //
                // Example:
                // result = {0, 2, 5} -> size 3
                // temp   = {1, 4}    -> size 2
                //
                // So result becomes {1, 4}.
                if (result.size() == 0 ||
                    result.size() >= temp.size()) {

                    // Make a copy of the current team.
                    // vector<int> copy = temp;

                    result = temp;
                }
            }

            // Nothing more to process.
            return;
        }


        // --------------------------------------------------------
        // MEMOIZATION / STATE PRUNING
        // --------------------------------------------------------
        //
        // We have already visited the state:
        //
        //       (idx, mask)
        //
        // t[idx][mask] stores the size of the team when this
        // state was previously reached.
        //
        // If the previous team was already smaller than or equal
        // to our current team, there is no reason to continue.
        //
        if (t[idx][mask] != -1) {

            // Previous solution reached this same state using
            // t[idx][mask] people.
            //
            // If that team is smaller/equal to current temp,
            // current path cannot produce a better answer.
            if (t[idx][mask] <= temp.size())
                return;
        }


        // --------------------------------------------------------
        // GLOBAL PRUNING
        // --------------------------------------------------------
        //
        // If we already have a valid answer and our current team
        // has become equal to or larger than it, there is no point
        // continuing.
        //
        // Example:
        // result.size() = 3
        // temp.size()   = 3
        //
        // Even if temp eventually covers all skills, it cannot
        // produce a team smaller than result.
        //
        if (result.size() != 0 &&
            temp.size() >= result.size())
            return;


        // --------------------------------------------------------
        // CHOICE 1: DON'T TAKE CURRENT PERSON
        // --------------------------------------------------------
        //
        // We skip people[idx] and move to the next person.
        //
        // mask remains unchanged because we did not add this
        // person's skills.
        //
        // Example:
        //
        // solve(idx + 1, mask)
        //
        solve(people, idx + 1, temp, mask); // no


        // --------------------------------------------------------
        // CHOICE 2: TAKE CURRENT PERSON
        // --------------------------------------------------------
        //
        // Before taking this person, check whether this person
        // actually provides at least one NEW skill.
        //
        // mask | people[idx]
        //
        // combines the skills we already have with this person's
        // skills.
        //
        // If OR changes the mask, this person contributes something
        // new.
        //
        if ((mask | people[idx]) != mask) {

            // Add current person's index to our temporary team.
            temp.push_back(idx);


            // Update the skill mask.
            //
            // OR operation combines:
            //
            // current skills
            //        OR
            // person's skills
            //
            // Example:
            //
            // mask        = 101
            // people[idx] = 010
            // ----------------
            // new mask    = 111
            //
            solve(people,
                  idx + 1,
                  temp,
                  mask | people[idx]);


            // Backtracking
            //
            // We added idx before recursion.
            //
            // Now remove it so that we can explore another
            // possibility.
            //
            // This restores temp to its previous state.
            temp.pop_back();


            // ----------------------------------------------------
            // Store information about this state
            // ----------------------------------------------------
            //
            // After returning from recursion, store the current
            // team size for this state.
            //
            // If temp is empty, store -1.
            //
            // Otherwise store temp.size().
            //
            t[idx][mask] =
                (temp.size() != 0) ? temp.size() : -1;
        }
    }


    // ------------------------------------------------------------
    // Main function
    // ------------------------------------------------------------
    //
    // req_skills -> all skills that must be covered
    // people     -> skills possessed by every person
    //
    // Returns indices of people forming the smallest sufficient team.
    //
    vector<int> smallestSufficientTeam(
        vector<string>& req_skills,
        vector<vector<string>>& people) {


        // Number of required skills
        n = req_skills.size();

        // Number of people
        m = people.size();


        // --------------------------------------------------------
        // STEP 1: Give every skill a unique number
        // --------------------------------------------------------
        //
        // Example:
        //
        // req_skills = ["java", "python", "cpp"]
        //
        // skills["java"]   = 0
        // skills["python"] = 1
        // skills["cpp"]    = 2
        //
        // Each skill will correspond to one bit.
        //
        unordered_map<string, int> skills;


        // Assign each skill a unique bit position.
        for (int i = 0; i < n; ++i)
            skills[req_skills[i]] = i;


        // --------------------------------------------------------
        // STEP 2: Convert every person's skills into a bitmask
        // --------------------------------------------------------
        //
        // Instead of storing strings for every person, we store
        // their skills using bits.
        //
        // Example:
        //
        // skills:
        //
        // java   -> bit 0
        // python -> bit 1
        // cpp    -> bit 2
        //
        // Person has:
        // java + cpp
        //
        // binary mask:
        //
        // cpp    java
        //  1      0      1
        //  ^
        // 010 + 001 = 101
        //
        vector<int> people_skill;


        // Process every person.
        for (auto& v : people) {

            // Initially this person has no skills.
            int skill_bit = 0;


            // Convert every skill of this person into a bit.
            for (string& skill : v) {

                // 1 << skills[skill]
                //
                // creates a number with only that skill's bit set.
                //
                // Example:
                // skills["python"] = 1
                //
                // 1 << 1 = 010
                //
                // OR adds this skill to the person's mask.
                skill_bit |= 1 << skills[skill];
            }


            // Store this person's complete skill mask.
            people_skill.push_back(skill_bit);
        }


        // --------------------------------------------------------
        // STEP 3: Create the target mask
        // --------------------------------------------------------
        //
        // We need ALL required skills.
        //
        // If n = 3:
        //
        // target_mask = 111(binary)
        //              = 7
        //
        // pow(2, n) = 2^n
        //
        // 2^n - 1 gives n consecutive 1 bits.
        //
        // n = 3:
        //
        // 2^3 - 1
        // = 8 - 1
        // = 7
        // = 111(binary)
        //
        target_mask = pow(2, n) - 1;


        // --------------------------------------------------------
        // STEP 4: Initialize memoization table
        // --------------------------------------------------------
        //
        // Dimensions:
        //
        // idx  -> up to 62 people
        //
        // mask -> all possible skill masks
        //
        // There are 2^n possible masks.
        //
        // Every entry starts with -1, meaning:
        // "this state has not been processed yet."
        //
        t.resize(
            62,
            vector<int>(target_mask + 1, -1)
        );


        // Temporary vector representing the current team.
        vector<int> temp;


        // --------------------------------------------------------
        // STEP 5: Start recursion
        // --------------------------------------------------------
        //
        // idx = 0
        // temp = empty team
        // mask = 0 -> no skills covered
        //
        solve(
            people_skill,
            0,
            temp,
            0
        );


        // Return the smallest team found.
        return result;
    }
};