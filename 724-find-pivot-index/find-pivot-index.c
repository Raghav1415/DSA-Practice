int pivotIndex(int* nums, int numsSize) {
    int left_sum =0;
    int right_sum =0;
    for(int i=0; i<numsSize; i++){
        right_sum += nums[i];
    }

    for(int j=0; j<numsSize; j++){
        right_sum -= nums[j];
        if(left_sum == right_sum){
            return j;
        }
        else{
            left_sum += nums[j];
        }
    }
    return -1;
}