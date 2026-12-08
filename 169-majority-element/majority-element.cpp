class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int el = nums[0];
        for(int i = 0;i<n;i++){
            if(nums[i]==el){
                count++;
            }
            else{
                count--;
            }
            if(count == 0 && i!=0){
                el = nums[i];
                count++;

            }
        }
        int count1 = 0;
        for(int i =0;i<n;i++){
            if(nums[i]==el){
                count1++;
            }
        }
        if(count1 > n/2){
            return el;
        }
        return -1;
        
    }
};