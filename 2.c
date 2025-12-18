#include <stdio.h>

void unesi(char niz[], int velicina){
    char znak = getchar();
    if(znak == '\n') znak = getchar();
    int i = 0;

    while(i < velicina - 1 && znak != '\n'){
        niz[i++] = znak;
        znak = getchar();
    }
    niz[i] = '\0';
}

int prebroji(char *s, char znak){
    int broj = 0;
    while(*s){
        if(*s == znak) broj++;
        s++;
    }
    return broj;
}

int samoglasnici(char *s){
    int broj = 0;
    while(*s){
        if(*s=='a'||*s=='e'||*s=='i'||*s=='o'||*s=='u'||
           *s=='A'||*s=='E'||*s=='I'||*s=='O'||*s=='U')
            broj++;
        s++;
    }
    return broj;
}

int main(){
    char s[80];
    char c;

    printf("Unesite jednu rijec do 80 znakova (ENTER za kraj): ");
    unesi(s, 80);

    printf("Koji znak treba prebrojati: ");
    scanf(" %c", &c);

    printf("Broj znakova %c je: %d\n", c, prebroji(s, c));
    printf("Broj samoglasnika je: %d\n", samoglasnici(s));

    return 0;
}

