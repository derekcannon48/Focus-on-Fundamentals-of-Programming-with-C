#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h> 

FILE* fpIn;
FILE* fpOut;

void processFile(char str[]);
void cipher(char str[], int n);
void outputCode(char str[]);

int main() {
    char arr[2000];
    fopen_s(&fpIn, "congress.txt", "r");
    fopen_s(&fpOut, "cipherOutput.txt", "w");
    if (fpIn == NULL || fpOut == NULL) {
        printf("An error in file opening occured.\n");
    }
    processFile(arr); 
    cipher(arr, 13); 
    outputCode(arr); 

    fclose(fpIn);
    fclose(fpOut);

    return 0;
}

void processFile(char str[]) {
    
    fgets(str, 2000, fpIn);

    int counter = 0;
    for (int i = 0; i < strlen(str); i++) {
        printf("%c", str[i]);
        fprintf_s(fpOut, "%c", str[i]);
        if (counter == 70) {
            printf("\n");
            fprintf_s(fpOut, "\n");
            counter = 0;
        }
        counter++;
    }
    printf("\n\n");
    fprintf_s(fpOut, "\n\n");
    
    char* rptr = str;
    char* wptr = str;
    
    while (*rptr != '\0') {
        if (isalpha(*rptr)) {
            *wptr = toupper(*rptr);
            ++wptr;
        }
        ++rptr;
    }
    *wptr = '\0';
}
            
void cipher(char str[], int n) {
    while (*str != '\0') {
        *str = (char)(((*str - 'A') + n) % ('Z' - 'A' + 1)) + 'A';
        ++str;
    }
}
        
void outputCode(char str[]) {
    int n = strlen(str); 
    for (int i = 0;i < n;i++) {
        
        if (i && i % 5 == 0) {
            printf(" ");
            fprintf(fpOut, " "); 
        }
        
        if (i && i % 50 == 0) {
            printf("\n");
            fprintf(fpOut, "\n"); 
        }
        printf("%c", str[i]);
        fprintf(fpOut, "%c", str[i]);
    }
}