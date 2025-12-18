#include <stdio.h>

void unesi(char niz[], int velicina){
    int i = 0;
    char znak = getchar();

    if(znak == '\n') znak = getchar();

    while(i < velicina - 1 && znak != '\n'){
        niz[i++] = znak;
        znak = getchar();
    }
    niz[i] = '\0';
}

int prebroji(const char *s, char znak){
    int broj = 0;
    while(*s){
        if(*s == znak) broj++;
        s++;
    }
    return broj;
}

int main(void){
    char s[80];
    char c;

    printf("Unesite jednu rijec do 80 znakova (ENTER za kraj): ");
    unesi(s, 80);

    printf("Koji znak treba prebrojati: ");
    scanf(" %c", &c);

    printf("\n");  // AUTOTEST hoce praznu liniju ovdje
    printf("Broj znakova %c je: %d\n", c, prebroji(s, c));

    return 0;
}
