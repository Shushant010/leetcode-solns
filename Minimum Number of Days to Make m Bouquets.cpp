class Solution {
public:
    int calculateBouquets(vector<int>& bloomday, int mid, int m, int k) {
        // mid ya mid se choti wali bloom and then just check according to
        // adjcacency ki kya scene hai
        int bouquets = 0;
        int i = 0;
        int cnt = 0;
        while (i < bloomday.size()) {
            if (bloomday[i] <= mid) {
                cnt++;
                if (cnt % k == 0)
                    bouquets++;
            } else {
                cnt = 0;
            }
            i++;
        }
        return bouquets;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        // Now let's try this
        // iske baad we will move on to the BS on answers pattern 2

        // you have to monitor the filling that is happening -> IMPORTANT STEP
        // here baki kuch least number of days m kuch kaam complete krwana h
        // that means pattern is ki humari jo range of answers hogi usi m
        // searching krna pdegi toh do BS on answers

        int n = bloomDay.size();
        if ((long long)(m) * (long long)(k) > n)
            return -1;

        // RANGE? {minimum bloomday, maximum Bloom day}-> minimum isliye see in
        // TC3.... 1 to 6 wali calculationsa are not at all needed
        int maxi = INT_MIN;
        int mini = INT_MAX;

        for (int i = 0; i < n; i++) {
            mini = min(mini, bloomDay[i]);
            maxi = max(maxi, bloomDay[i]);
        }

        int lo = mini;
        int hi = maxi;
        int ans = -1;

        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;

            int val = calculateBouquets(bloomDay, mid, m, k);

            if (val >= m) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        return ans;
    }
};
