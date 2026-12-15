#include <stdio.h>

int isAlphabet(char character)
{
    return (character >= 'A' && character <= 'Z') ||
           (character >= 'a' && character <= 'z');
}

int main(void)
{
    char character;

    printf("Enter a character: ");
    scanf(" %c", &character);

    if (isAlphabet(character)) {
        printf("After XOR with 32: %c\n", character ^ 32);

        
    } else {
        printf("The character is not an alphabet.\n");
    }

    return 0;
}