class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size();
        if(arr.size()==0){
            return 0;
        }
        if(arr[0]>arr[1]){
            return 0;
        }
        int low=0;
        int high=arr.size()-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(mid==0 && arr[0]<arr[1]){
                return 1;
            }
            else if(mid==n-1 && arr[n-1]>arr[n-2]){
                return n-2;
            }
            if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
                return mid;
            }
            else if(arr[mid]>arr[mid-1]){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
            
            
        }
        return -1;
        
    }
};