int searchInsert(int* nums, int numsSize, int target) {
      int i=0;
      int j=numsSize-1;
      if(nums[numsSize-1]<target){
        return numsSize;
      }
      int ans;
      while(i<=j){
        ans=i+j;
        ans=ans/2;
       if(nums[ans]>target){
        j=ans-1;
       }else if(nums[ans]==target){
        return ans;
       }else{
        i=ans+1;
       }
      }
      
     return i;
}