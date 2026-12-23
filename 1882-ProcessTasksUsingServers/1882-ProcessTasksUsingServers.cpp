// Last updated: 12/23/2026, 10:35:46 PM
class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {

        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > available;

        priority_queue<
            vector<long long>,
            vector<vector<long long>>,
            greater<vector<long long>>
        > busy;

        int n = servers.size();

        for (int i = 0; i < n; i++) {
            available.push({servers[i], i});
        }

        vector<int> ans;
        long long time = 0;

        for (int i = 0; i < tasks.size(); i++) {

            time = max(time, (long long)i);

            while (!busy.empty() && busy.top()[0] <= time) {
                auto cur = busy.top();
                busy.pop();
                available.push({(int)cur[1], (int)cur[2]});
            }

            if (available.empty()) {
                time = busy.top()[0];

                while (!busy.empty() && busy.top()[0] <= time) {
                    auto cur = busy.top();
                    busy.pop();
                    available.push({(int)cur[1], (int)cur[2]});
                }
            }

            auto [weight, index] = available.top();
            available.pop();

            ans.push_back(index);

            busy.push({
                time + tasks[i],
                weight,
                index
            });
        }

        return ans;
    }
};