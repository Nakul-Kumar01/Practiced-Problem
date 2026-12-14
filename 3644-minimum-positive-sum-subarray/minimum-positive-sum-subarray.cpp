class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();

        int ans = INT_MAX,s = 0;

        for(int i=0;i<n;i++){
            s = 0;
            for(int j = i;j<n;j++){
               s += nums[j];
               if(s > 0 && j-i+1 >= l && j-i+1 <= r) ans = min(ans,s);

            }
        }
        return ans==INT_MAX ? -1 : ans;
    }
};