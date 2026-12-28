// Last updated: 12/28/2026, 2:32:03 PM
1constexpr int N = 1e5;
2int sweep[N + 1];
3class Solution {
4public:
5    int minLights(vector<int>& lights) {
6        const int n = lights.size();
7        for (int i = 0; i < n; i++) {
8            const int x = lights[i];
9            if (x == 0)
10                continue;
11            const int l = max(0, i - x), r = min(n - 1, i + x);
12            sweep[l]++;
13            sweep[r + 1]--;
14        }
15        int cnt = 0, ans = 0;
16        for (int i = 0; i < n; i++) {
17            cnt += sweep[i];
18            if (cnt == 0) {
19                ans++;
20                cnt++;
21                sweep[i]++;
22                sweep[min(n, i + 3)]--;
23            }
24        }
25        memset(sweep, 0, (n + 1) * sizeof(int));
26        return ans;
27    }
28};