class Solution {
  public:
    int countFreq(vector<int>& nums, int target) {
        int n = nums.size();
                int low = 0;
                int high = n-1;
                int lb = n;
                int ub = n;
                while(low<=high){
                    int mid = (low+high)/2;


                    if(nums[mid]>=target){
                        lb = mid;
                        high = mid-1;

                    }
                    else{
                        low = mid+1;
                    }
                }
                int low1 = 0;
                int high1 = n-1;


                while(low1<=high1){
                    int mid = (low1+high1)/2;
                    if(nums[mid]>target){
                            ub = mid;
                            high1= mid-1;
                        }
                    else{
                        low1 = mid+1;
                    }
                }
                if(lb == n || nums[lb]!=target){
                    lb=-1;
                    ub=-1;
                    return 0;
                }
                else{
                    ub--;
                }
                return ub-lb+1;
                
                


                

    
        
    }
};
