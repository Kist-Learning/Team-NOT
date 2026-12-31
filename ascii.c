#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    printf("Character = %c, ASCII value = %d\n", ch, ch);
    printf("Next character = %c, ASCII value = %d\n", ch + 1, ch + 1);

    return 0;
}