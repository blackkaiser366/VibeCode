class Solution {
  public:
    void selectionSort(vector<int> &arr) {
         int n = arr.size();
    for(int i =0;i<n;i++){
        int mini = i;
        for(int j = i+1;j<n;j++){
            if(arr[j]<arr[mini]){
                mini = j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[mini];
        arr[mini]=temp;
    }
        // code here
        
    }
};