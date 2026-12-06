class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pref(n+1);
        pref[0]=0;
        for (int i=1;i<=n;i++){
            pref[i]=pref[i-1]+nums[i-1];
        }
        for (int i=1;i<=n;i++){
            if (pref[n]-pref[i]==pref[i-1]) return i-1;
        }
        return -1;
    }//0 2 3 2
};