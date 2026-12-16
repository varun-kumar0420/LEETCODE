class Solution {
public:
bool search(vector<int>&nums, int si, int ei, int target){
    if(si>ei) return false; 
    int mid=si+(ei-si)/2;
    if(nums[mid]==target) return true; 

    // duplicates at both ends and mid: shrink both ends....
    if(nums[si]==nums[mid] && nums[mid]==nums[ei]){
        return search(nums,si+1,ei-1,target);
    }

    
    if(nums[si]<=nums[mid]){
        if(nums[si]<=target && target<=nums[mid]){
        return search(nums, si,mid-1,target);
    }
    else{
        return search(nums,mid+1,ei,target);
    }
    }
    else{
       if(nums[mid]<=target && target<=nums[ei]){
        return search(nums,mid+1,ei,target);
       } 
       else{
        return search(nums,si,mid-1, target);
       }
    }
}
    bool search(vector<int>& nums, int target) {
        return search(nums,0,nums.size()-1,target);
    }
};