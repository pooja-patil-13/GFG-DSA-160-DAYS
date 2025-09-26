void rotateArr(int arr[], int n, int d) {
   
    d%=n;
    int temp[n];
   for(int i=0;i<d;i++){
       temp[i]=arr[i];
   }
   for(int i=d;i<n;i++){
       arr[i-d]=arr[i];
   }
   for(int i=0;i<d;i++){
      arr[n-d+i]=temp[i]; 
   }
}