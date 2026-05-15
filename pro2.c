#include <stdio.h>
#include <ctype.h>
#include <math.h>
#include <string.h>

int calculate_letters(char *text);
int calculate_words(char *text);
int calculate_sentence(char *text);

int main(void)
{
    char text[200];

    printf("Text: ");
    fgets(text, sizeof(text), stdin);

    int letters  = calculate_letters(text);
    int words    = calculate_words(text);
    int sentence = calculate_sentence(text);

    float L = (float)letters  * 100.0 / (float)words;
    float S = (float)sentence * 100.0 / (float)words;

    float index = 0.0588 * L - 0.296 * S - 15.8;
    int X = round(index);

    if (X < 1)
        printf("Before Grade 1\n");
    else if (X > 16)
        printf("Grade 16+\n");
    else
        printf("Grade %i\n", X);
}

int calculate_letters(char *text)
{
    int letters = 0;
    for (int i = 0; i < strlen(text); i++)
    {
        if (isupper(text[i]) || islower(text[i]))  
            letters++;
    }
    return letters;
}

int calculate_words(char *text)
{
    int word = 0;
    for (int i = 0; i < strlen(text); i++)
    {
        if (text[i] == ' ')  
            word++;
    }
    return word + 1;        
}

int calculate_sentence(char *text)
{
    int sentence = 0;
    for (int i = 0; i < strlen(text); i++)
    {
        if (text[i] == '.' || text[i] == '!' || text[i] == '?')  
            sentence++;
    }
    return sentence;
}