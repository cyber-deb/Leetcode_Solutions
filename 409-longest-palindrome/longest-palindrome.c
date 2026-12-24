int longestPalindrome(char* s) {
    int freq[52] = {0};
    int result = 0;
    int odd = 0;
    for (int i = 0; s[i]!='\0' ; i++){
        if (s[i]>='a' && s[i]<='z'){
            freq[s[i]-'a']++;
        }
        else{
            freq[s[i]-'A'+26]++;
        }
    }
    for (int i = 0; i<52; i++){
        result+=freq[i]-(freq[i]%2);
        if (freq[i]%2!=0){
            odd=1;
        }
    }
    return result+odd;
}