class Solution {
public:
    bool check(vector<int>& piles, int h, int k) {
        long long count = 0;

        for(int i = 0; i < piles.size(); i++) {
            count += (piles[i] + k - 1) / k;
        }

        return count <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {

        int start = 1;
        int end = 0;

        for(int i = 0; i < piles.size(); i++) {
            end = max(end, piles[i]);
        }

        int ans = end;

        while(start <= end) {

            int mid = start + (end - start) / 2;

            if(check(piles, h, mid)) {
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