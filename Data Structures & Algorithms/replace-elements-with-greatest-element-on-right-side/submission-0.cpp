class Solution {
private:
int max(int a,int b){
    return a>b? a:b;
}
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        int rightmax=-1;
        vector<int> res(n);
        for(int i=n-1;i>=0;i--){
            res[i]=rightmax;
            rightmax=max(rightmax,arr[i]);
        }
        return res;
    }
};