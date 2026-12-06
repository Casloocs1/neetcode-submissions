class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n);
        vector<int> suf(n);
        vector<int> output(n);
        pref[0]=1;
        suf[n-1]=1;
        for (int i=1;i<n;i++){
            pref[i]=pref[i-1]*nums[i-1];
            suf[n-1-i]=suf[n-i]*nums[n-i];
        }
        for (int i=0;i<n;i++){
            output[i]=pref[i]*suf[i];
        }
        return output;
    }
};


// 1  1  2  8 
// 48 24 6 1

//


//-1 0 1 2 3
// 1 -1 0 0 0
// 0  6 6 3 1 

