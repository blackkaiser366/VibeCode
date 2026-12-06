class Solution {
  public:
    int search(vector<int>& arr, int x) {
        int n = arr.size();
        int pos=-1;
      
        for(int i =0;i<n;i++){
            if(arr[i]==x){
                pos = i;
                break;
            }
            
        }
        return pos;
        
    }
};