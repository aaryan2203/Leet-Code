
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> reach(n, -1);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                reach[left] = max(reach[left], right);
            }
        }
        int covered = -1;
        int ans = 0;

        for (int i = 0; i < n; i++) {

         
            covered = max(covered, reach[i]);
            if (i > covered) {
                ans++;
                int bulbPosition = min(i + 1, n - 1);
                covered = bulbPosition + 1;
            }
        }

        return ans;
    }
};
