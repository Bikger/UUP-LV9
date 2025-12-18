#include <stdio.h>

void unesi(char *s, int max)
{
    int i = 0;
    char c = getchar();
    if(c == '\n') c = getchar();

    while(i < max - 1 && c != '\n'){
        s[i++] = c;
        c = getchar();
    }
    s[i] = '\0';
}

char* najcesce_malo_u_veliko(char *s)
{
    int brojac[26] = {0};

    for(int i = 0; s[i]; i++)
        if(s[i] >= 'a' && s[i] <= 'z')
            brojac[s[i] - 'a']++;

    int max = 0;
    char slovo = 0;
    for(int i = 0; i < 26; i++)
        if(brojac[i] > max){
            max = brojac[i];
            slovo = 'a' + i;
        }

    if(slovo)
        for(int i = 0; s[i]; i++)
            if(s[i] == slovo)
                s[i] -= 32;

    return s;
}

void izvrsi(void)
{
    char s[200];

    printf("Unesite izraz: ");
    unesi(s, 200);

    printf("%s\n", najcesce_malo_u_veliko(
                     najcesce_malo_u_veliko(
                     najcesce_malo_u_veliko(s))));
}

int main(void){
    izvrsi();
    return 0;}


// samo ukoliko je isti dodatni zadatak
// u ovom slučaju da izdvoji najcesce malo slovo u rijeci
// i kapitalizira ga
// s tim da se funkcija poziva na sebe samu triput
// f(f(f(x)))