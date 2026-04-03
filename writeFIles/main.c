#include <stdio.h>

int main() {

    // WRITE A FILE
    FILE *pFile = fopen("output.txt", "w");

    char text[] = "BOOTY BOOTY BOOTY \n ROCKIN EVERYWHERE!";

    if (pFile == NULL) {
        printf("Error opening file FAAAAAAAAAHHHHHHHHHH \n");
        
        return 1;
    }

    fprintf(pFile, "%s", text);

    printf("Sucessfully Written to output.txt \n");

    fclose(pFile);

    return 0;
}