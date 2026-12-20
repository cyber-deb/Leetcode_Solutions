bool canConstruct(char* ransomNote, char* magazine) {
    int f1[26]={0};
    for(int i = 0; magazine[i]!='\0'; i++ ){
        f1[magazine[i]-'a']++;
    }
    for(int j = 0; ransomNote[j]!='\0'; j++){
        f1[ransomNote[j]-'a']--;
        if (f1[ransomNote[j]-'a']<0){
            return false;
        }
    }
    return true;
}