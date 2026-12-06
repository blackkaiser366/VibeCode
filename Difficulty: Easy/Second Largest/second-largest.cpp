class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int n = arr.size();
        int lar = INT_MIN;
        int slar = INT_MIN;
            for(int i = 0;i<n;i++){
                if(arr[i]>lar){
                    
                    slar = lar;
                    lar = arr[i];
                }
                else if(arr[i]>slar && arr[i]<lar){
                    slar = arr[i];
                }
            }
            return slar == INT_MIN ? -1 : slar;
    }
};