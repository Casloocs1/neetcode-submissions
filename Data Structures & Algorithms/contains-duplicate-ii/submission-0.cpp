class Solution {
private: 
    unordered_set<int> hash_set;
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if (k==0) return false;
        int j=1;
        hash_set.insert(nums[0]);
        while (j<nums.size()){
            if (hash_set.size()==k+1){
                hash_set.erase(nums[j-k-1]);
            }
            int currsize=hash_set.size();
            hash_set.insert(nums[j]);
            int nextsize=hash_set.size();
            j++;
            if (currsize == nextsize){
                return true;
                break;
            }
        }
        return false;
    }
};