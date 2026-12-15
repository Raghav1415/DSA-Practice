double findMaxAverage(int* nums, int numsSize, int k) {
    int current =0;
    for(int i=0; i<k; i++){
        current += nums[i];
    }
    double maximum = current;
    for(int j=1; j<=(numsSize - k); j++){
        current = current + nums[j+k-1] - nums[j-1];
        if(current>maximum){
            maximum = current;
        }
    }
    return maximum/k;
}