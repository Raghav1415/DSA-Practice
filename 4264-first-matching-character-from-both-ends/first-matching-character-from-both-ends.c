int firstMatchingIndex(char* s) {
    int i =0;
    int last = strlen(s) -1;
    while (i<=last){
        if(s[i] == s[last]){
            return i;
        }
        i++;
        last--;
    }
    return -1;
}