class reverseArrayUsing2pointer {
  public:
    void reverseArray(vector<int> &arr) {
    
         int n=arr.size();
        int left=0,right=n-1;
       
        while(left<right){
            int temp=arr[left];
            arr[left]=arr[right];
            arr[right]=temp;
            left++;
            right--;
        }
        
    }
};
