#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Song {
    char title[50];
    char artist[50];
    int durationSeconds;
    struct Song *next;
};

void startLoop();
void printMenu();

int main(void) {

    startLoop();

    return 0;
}

void startLoop() {
    char option;

    do {
        printMenu();
        scanf("%c", &option);
        switch(option){
            case '1': //number one  break; 

        }
    } while (option != '0');
}

void printMenu() {
    printf("\n\n"); 
    
    printf("   ._____________________________________________.\n");
    printf("   |                                             |\n");
    printf("   |             SPOTIFY  LITE  v1.0             |\n");
    printf("   |_____________________________________________|\n");
    printf("   |                                             |\n");
    printf("   |    [1] Aggiungi Canzone        ( + )        |\n");
    printf("   |    [2] Rimuovi Canzone         ( - )        |\n");
    printf("   |    [3] Cerca Canzone           ( ? )        |\n");
    printf("   |    [4] Mostra Playlist         ( = )        |\n");
    printf("   |    [0] Esci                    ( X )        |\n");
    printf("   |                                             |\n");
    printf("   |_____________________________________________|\n");
    printf("\n");
    printf("   >> Scegli un'opzione: ");
}


