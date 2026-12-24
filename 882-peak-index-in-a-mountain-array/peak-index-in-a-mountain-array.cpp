class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
       int s = 0;
       int e = arr.size()-1;

// find mid in mountain
       int mid = s+(e-s)/2;

// edge case 
// --> run only when start less then end
       while(s<e){
        if(arr[mid]<arr[mid+1]){
            s=mid+1;
        }else{
            // return end equal to mid not end equal mid - 1;
            e=mid;
        }
         mid = s+(e-s)/2;
       }
       return s;
    }
       
};