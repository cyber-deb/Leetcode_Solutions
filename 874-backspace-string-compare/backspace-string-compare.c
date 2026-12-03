bool backspaceCompare(char* s, char* t) {
    char s1[200] = "", t1[200] = "";
    int a = 0, b = 0;

    for(int i = 0; s[i] != '\0'; i++) {
        if(s[i] == '#') {
            if(a > 0)
                a--;
        }
        else {
            s1[a++] = s[i];
        }
    }
    s1[a] = '\0';
    for(int i = 0; t[i] != '\0'; i++) {
        if(t[i] == '#') {
            if(b > 0)
                b--;
        }
        else {
            t1[b++] = t[i];
        }
    }
    t1[b] = '\0';
    return strcmp(s1, t1) == 0;
}