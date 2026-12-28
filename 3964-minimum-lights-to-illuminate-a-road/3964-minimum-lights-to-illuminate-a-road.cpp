class Solution {
public:
    int minLights(vector<int>& lights) { // <-- Renamed from minAdditionalBulbs
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Step 1: Mark illuminated ranges using a difference array
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }

        // Step 2: Build coverage status using prefix sums
        vector<bool> visible(n, false);
        int currentCoverage = 0;
        for (int i = 0; i < n; ++i) {
            currentCoverage += diff[i];
            if (currentCoverage > 0) {
                visible[i] = true;
            }
        }

        // Step 3: Greedily place new bulbs (each covers 3 consecutive positions)
        int addedBulbs = 0;
        int i = 0;
        while (i < n) {
            if (!visible[i]) {
                addedBulbs++;
                i += 3;
            } else {
                i++;
            }
        }

        return addedBulbs;
    }
};
