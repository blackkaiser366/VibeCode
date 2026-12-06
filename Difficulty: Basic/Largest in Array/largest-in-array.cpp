class Solution {
  public:
    int largest(vector<int> &arr) {
        // code here
        int n = arr.size();
        int lar = INT_MIN;
        for(int i = 0;i<n;i++){
            if(arr[i]>lar){
                lar = arr[i];
            }
        }
        return lar;
        
    }
};
