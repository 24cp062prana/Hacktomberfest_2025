class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
       
       int srt = 1;
       int end = arr.size()-2;
       while(srt<=end){
        int mid = srt+(end-srt)/2;
        if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1]){
            return mid;
        }
        else if(arr[mid]>arr[mid-1]){
            srt = mid+1;
        }
        else{
            end = mid-1;
        }
       }
       return -1;
    }
};
