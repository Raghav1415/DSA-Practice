void moveZeroes(int* nums, int numsSize) {
    int left =0;
    int right = left+1;
    while(left<right && right<numsSize){
        if(nums[left] == 0 && nums[right]!=0){
            int temp = nums[left];
            nums[left] = nums[right];
            nums[right] = temp;
            left++;
            right++;
        }
        else if(nums[left] ==0 && nums[right] ==0){
            right++;
        }
        else{
            left++;
            right++;
        }
    }
}