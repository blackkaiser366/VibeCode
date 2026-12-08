class Solution {
  public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        // code here
        int n1 = a.size();
        int n2 = b.size();
        int i = 0;
        int j = 0;
        vector<int> inarr;
        while(i<n1 && j<n2){
            if(a[i]==b[j]){
                if(inarr.size()==0 || inarr.back()!=a[i]){
                    inarr.push_back(a[i]);
                }
                i++;
                j++;
            }
            else if(a[i]<b[j]){
                i++;
            }
            else if(a[i]>b[j]){
                j++;
                
            }
        }
        return inarr;
    }
};