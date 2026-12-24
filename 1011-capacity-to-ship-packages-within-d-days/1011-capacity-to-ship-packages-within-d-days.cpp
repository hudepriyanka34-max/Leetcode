class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int start = *max_element(weights.begin(), weights.end());
        int end = accumulate(weights.begin(), weights.end(), 0);

        while (start < end) {
            int mid = start + (end - start) / 2;

            int count = 1;
            int sum = 0;

            for (int i = 0; i < weights.size(); i++) {
                if (sum + weights[i] > mid) {
                    count++;
                    sum = 0;
                }
                sum += weights[i];
            }

            if (count <= days) {
                end = mid;
            } 
            else {
                start = mid + 1;
            }
        }

        return start;
    }
};