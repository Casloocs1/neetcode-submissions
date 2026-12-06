class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> output(n);
        int suf=1;
        int pref=1;

        for (int i=0;i<n;i++){
            output[i]=pref;
            pref*=nums[i];
        }
        for (int i=0;i<n;i++){
            output[n-i-1]*=suf;
            suf*=nums[n-i-1];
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

