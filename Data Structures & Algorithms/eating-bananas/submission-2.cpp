class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *std::max_element(piles.begin(), piles.end());
        int result = right;
        while (left <= right) {
            size_t hours{};
            int k = (left + right) / 2;
            for(size_t i{}; i < piles.size(); ++i) {
                hours += (piles[i] + k - 1) / k;
            }
            if (hours <= h) {
                right = k - 1;
                result = k < result ? k : result;
            } else {
                left = k + 1;
            }
        }
        return result;
    }
};
