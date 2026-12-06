class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> pref(n+1);
        pref[0]=0;
        for (int i=1;i<=n;i++){
            pref[i]=nums[i-1]+pref[i-1];
        }
        int cnt=0;
        for (int r=1;r<=n;r++){
            for (int l=r-1;l>=0;l--) if (pref[r]-pref[l]==k) cnt++;
        }
        return cnt;
    }
};