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

char* kapitaliziraj(char *s){
    int pocetak = 1;
    for(int i = 0; s[i] != '\0'; i++){
        if(pocetak && s[i] >= 'a' && s[i] <= 'z'){
            s[i] -= 32;
            pocetak = 0;
        } else if(s[i] == ' ')
            pocetak = 1;
        else
            pocetak = 0;
    }
    return s;
}

int main(){
    char s[80];
    printf("Unesite neki tekst: ");
    unesi(s, 80);

    printf("%s\n", kapitaliziraj(s));
    return 0;
}
