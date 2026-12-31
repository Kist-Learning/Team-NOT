#include <stdio.h>

int main()
{
    char str[500] = "";
    int i, ch;
    int total = 0, words = 0, alphabets = 0, vowels = 0, consonants = 0;
    int upper = 0, lower = 0, digits = 0, spaces = 0, special = 0;

    printf("Enter a sentence: ");
    gets(str);     

    for (i = 0; str[i] != '\0'; i++)
    {
        ch = str[i];      
        total++;

        if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122))
        {
            alphabets++;

            if (ch <= 90)
            {
                upper++;
                ch = ch + 32;      
            }
            else
                lower++;

           
            if (ch == 97 || ch == 101 || ch == 105 || ch == 111 || ch == 117)
                vowels++;
            else
                consonants++;
        }
        else if (ch >= 48 && ch <= 57)
            digits++;
        else if (ch == 32)
            spaces++;
        else
            special++;
    }

    if (total > 0)
        words = spaces + 1;

    printf("\n----- Result -----\n");
    printf("Total characters   : %d\n", total);
    printf("Words              : %d\n", words);
    printf("Total alphabets    : %d\n", alphabets);
    printf("Vowels             : %d\n", vowels);
    printf("Consonants         : %d\n", consonants);
    printf("Uppercase letters  : %d\n", upper);
    printf("Lowercase letters  : %d\n", lower);
    printf("Digits (numbers)   : %d\n", digits);
    printf("Spaces             : %d\n", spaces);
    printf("Special characters : %d\n", special);

    return 0;
}
