#include <stdio.h>
#include "hangman.h"
#include <time.h>
#include <stdlib.h>

int main () {
    srand(time(NULL));

    char secret[255] = "";
    get_word(secret);
    hangman(secret);


    if (get_word(secret)) {
        printf("Error\n");
        return 1;
    }

    // printf ("%s\n", secret);


    char result[30];
    get_guessed_word("container", "arpstxgoieyu", result);
    // printf("%s\n", result);
    

	return 0; 
}