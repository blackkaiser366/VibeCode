class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int el1 = 0;
        int el2 = 0;
        int cnt1 =0;
        int cnt2 = 0;
        for(int i = 0;i<n;i++){
            if(cnt1==0 && nums[i]!=el2){
                cnt1 =1;
                el1 = nums[i];
            }
            else if(cnt2==0 && nums[i]!=el1){
                cnt2 =1;
                el2 = nums[i];
            }
            else if(nums[i]==el1){
                cnt1++;
            }
             else if(nums[i]==el2){
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }

        }
        int cnt3=0;
        int cnt4=0;
        for(int i =0;i<n;i++){
            if(nums[i]==el1){
                cnt3++;
            }
            if(nums[i]==el2){
                cnt4++;
            }
        }
        vector<int> ans;
        if(cnt3>(n/3)){
            ans.push_back(el1);
        }
        if(cnt4>(n/3)&& el2!=el1){
            ans.push_back(el2);
        }
         sort(ans.begin(), ans.end());
         return ans;
        

        
    }
};