
int main(void) {
    return 0;
}

char max_slovo(char *s){
    int broj[26] = {0};

    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] >= 'a' && s[i] <= 'z')
            broj[s[i] - 'a']++;
        else if(s[i] >= 'A' && s[i] <= 'Z')
            broj[s[i] - 'A']++;
    }

    int max = 0;
    char rez = 'A';
    for(int i = 0; i < 26; i++){
        if(broj[i] > max){
            max = broj[i];
            rez = 'A' + i;
        }
    }
    return rez;
}

