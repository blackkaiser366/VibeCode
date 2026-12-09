class Solution {
  public:
    void rearrange(vector<int> &arr) {
        // code here
        vector<int> par;
        vector<int> nar;
        int n = arr.size();
        for(int i =0;i<n;i++){
            if(arr[i]<0){
                nar.push_back(arr[i]);
            }
            else{
                par.push_back(arr[i]);
            }
        }
        for(int i =0;i<min(par.size(),nar.size());i++){
            arr[i*2]=par[i];
            arr[i*2+1]=nar[i];
        }
        if(par.size()>nar.size()){
            int ind = nar.size()*2;
            for(int i = nar.size();i<par.size();i++){
                arr[ind]=par[i];
                ind++;
            }
        }
        if(nar.size()>par.size()){
            int ind = par.size()*2;
            for(int i = par.size();i<nar.size();i++){
                arr[ind]=nar[i];
                ind++;
            }
        }
       
    }
};