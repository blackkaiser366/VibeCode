class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        // code here
        int n1 = a.size();
        int n2 = b.size();
        int i = 0;
        int j = 0;
        vector<int> unarr;
        while(i<n1 && j<n2){
            if(a[i]<=b[j]){
                if(unarr.size()==0 || unarr.back()!=a[i]){
                    unarr.push_back(a[i]);
                }
                i++;
            }
            else{
                if(unarr.size()==0 || unarr.back()!=b[j]){
                    unarr.push_back(b[j]);
                }
                j++;
                
            }
        }
        while(i<n1){
            if(unarr.size()==0 || unarr.back()!=a[i]){
                    unarr.push_back(a[i]);
                }
                i++;
            
        }
        while(j<n2){
             if(unarr.size()==0 || unarr.back()!=b[j]){
                    unarr.push_back(b[j]);
                }
                j++;
        }
        return unarr;
    }
};