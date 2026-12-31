int largestAltitude(int* gain, int gainSize) {
    int max = 0;
    for(int i=1; i<gainSize; i++){
        gain[i] += gain[i-1];
    }
    for(int i=0; i<gainSize; i++){
        if(gain[i]>max){
            max = gain[i];
        }
    }
    return max;
}