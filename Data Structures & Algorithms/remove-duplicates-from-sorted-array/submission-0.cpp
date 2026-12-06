class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        stack <int> box;
        if (nums.size()==0) return 0;
        for (int i = nums.size()-1;i>=0;i--){
            if (i == nums.size()-1 ||box.top()!=nums[i])
                box.push(nums[i]);
        }
        int n = box.size();
        for (int i = 0;i<nums.size();i++){
            if (i>=n) nums[i]=0;
            else{
                nums[i]=box.top();
                box.pop();
            }
        }
        return n;
    }
};