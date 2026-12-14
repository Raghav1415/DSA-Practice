bool isSubsequence(char* s, char* t) {
    int len_s = strlen(s);
    int len_t = strlen(t);
    int pt_s = 0;
    int pt_m = 0;

    while (pt_s < len_s && pt_m < len_t) {
        if (s[pt_s] == t[pt_m]) {
            pt_s++;
            pt_m++;
        } else {
            pt_m++;
        }
    }
    return pt_s == len_s;
}