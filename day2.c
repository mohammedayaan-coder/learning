#include <stdio.h>
#include <ctype.h>
#include <string.h>

int calculate_score(char *word);

int main(void)
{
    char word1[100];
    char word2[100];

    printf("Player 1: ");
    scanf("%s", word1);
    printf("Player 2: ");
    scanf("%s", word2);

    int word1_score = calculate_score(word1);
    int word2_score = calculate_score(word2);

    if (word1_score > word2_score)
        printf("Player 1 wins\n");
    else if (word2_score > word1_score)
        printf("Player 2 wins\n");
    else
        printf("Tie\n");
}

int calculate_score(char *word)
{
    int points[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

    int word_score = 0;
    int n = strlen(word);
    for (int i = 0; i < n; i++)
    {
        if (isupper(word[i]))
            word_score += points[tolower(word[i]) - 'a'];
        else if (islower(word[i]))
            word_score += points[word[i] - 'a'];
    }
    return word_score;
}