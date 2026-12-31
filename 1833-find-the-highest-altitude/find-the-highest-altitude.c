int largestAltitude(int* gain, int gainSize) {
    int current = 0;
    int global =0;
    for(int i=0; i<gainSize; i++){
        current += gain[i];
        if (current > global){
            global = current;
        }
    }
    return global;
}