class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        int psi =0;
        int nsi =1;
        vector<int> ans(n);
        for(int i = 0;i<n;i++){
            if(nums[i]<0){
                ans[nsi]=nums[i];
                nsi+=2;
            }
            else{
                ans[psi]=nums[i];
                psi+=2;
            }
        }
        return ans;
        
    }
};