#include <stdio.h>
#include <string.h>

int main(void) {
    char word[4][10] = {
        "Apple", "Mango", "banana", "oranges"
    };

    int i, j;

    for(i = 0; i < 4; i++){
        puts(word[i]);  
        for(j = 0; word[i][j] != '\0'; j++){
            printf("%c\n", word[i][j]); 
        }
        printf("\n"); 
    }

    return 0;
}
