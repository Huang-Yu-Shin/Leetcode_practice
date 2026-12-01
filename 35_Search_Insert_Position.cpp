class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int st=0;
        int end=nums.size()-1;
        int mid =0;
        while(st<=end){
            mid=(st+end)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]<target){
                st=mid+1;
            }
            else{
                end=mid-1;
            }
        }
       if(nums[mid]>target){
        return mid;
    
       }
       else {
        return mid+1;
       }
    
    }
};



class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int left =0;
        int right = nums.size(); //注意不減1
        while(left<right){
            int mid =left + (right - left) / 2;
            if (nums[mid] >= target){
                right = mid;
            }
            else if (nums[mid]< target){
                left = mid + 1;
            }
        }
        return left;
    }
};