char* reverseWords(char* s) {
    int n = strlen(s);
    int idx = 0;
    int i = 0;

    while (i < n) {
        while (i < n && s[i] == ' ') {
            i++;
        }
        if (i >= n) {
            break;
        }
        if (idx > 0) {
            s[idx++] = ' ';
        }
        while (i < n && s[i] != ' ') {
            s[idx++] = s[i++];
        }
    }
    s[idx] = '\0';

    int left = 0;
    int right = idx - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }

    int start = 0;
    for (int j = 0; j <= idx; j++) {
        if (j == idx || s[j] == ' ') {
            left = start;
            right = j - 1;
            while (left < right) {
                char temp = s[left];
                s[left] = s[right];
                s[right] = temp;
                left++;
                right--;
            }
            start = j + 1;
        }
    }

    return s;
}