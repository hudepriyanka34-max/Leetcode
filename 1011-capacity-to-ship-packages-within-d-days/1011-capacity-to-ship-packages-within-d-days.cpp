class Solution {
public:
    bool check(vector<int>& weights, int days, int capacity) {
        int count = 1;
        int sum = 0;

        for (int i = 0; i < weights.size(); i++) {
            if (sum + weights[i] <= capacity) {
                sum += weights[i];
            }
            else {
                count++;
                sum = weights[i];
            }
        }

        return count <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int start = 0;
        int end = 0;

        for (int i = 0; i < weights.size(); i++) {
            start = max(start, weights[i]);
            end += weights[i];
        }

        int ans = end;

        while (start <= end) {
            int mid = start + (end - start) / 2;

            if (check(weights, days, mid)) {
                ans = mid;
                end = mid - 1;
            }
            else {
                start = mid + 1;
            }
        }

        return ans;
    }
};