bool check(char s){
    switch (s){
        case 'a':
            return true;
        case 'A':
            return true;
        case 'e':
            return true;
        case 'E':
            return true;
        case 'i':
            return true;
        case 'I':
            return true;
        case 'o':
            return true;
        case 'O':
            return true;
        case 'u':
            return true;
        case 'U':
            return true;
        default:
            return false;
    }
    return false;
}

char* reverseVowels(char* s) {
    int left = 0;
    int right = strlen(s)-1;
    while(left<right){
        if(check(s[left])==true && check(s[right])==true){
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
        else if(check(s[left])==true && check(s[right])!=true){
            right--;
        }
        else{
            left++;
        }
    }
    return s;
}