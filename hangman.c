#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char words[][20] = {
        "apple",
        "computer",
        "coding",
        "python",
        "gaming",
        "school",
        "program"
    };

    int totalWords = 7;
    int randomIndex;
    int attempts = 6;
    int guessed = 0q;
    int correct;
    char guess;
    char guessedLetters[26];
    int letterCount = 0;

    srand(time(0));

    randomIndex = rand() % totalWords;

    char *word = words[randomIndex];
    int length = strlen(word);

    char hiddenWord[20];

    for (int i = 0; i < length; i++)
    {
        hiddenWord[i] = '_';
    }

    hiddenWord[length] = '\0';

    printf("\n============================\n");
    printf("       HANGMAN GAME\n");
    printf("============================\n");

    printf("\nGuess the hidden word!");
    printf("\nYou have 6 incorrect attempts.\n");

    while (attempts > 0 && guessed == 0)
    {
        correct = 0;

        printf("\nWord: ");

        for (int i = 0; i < length; i++)
        {
            printf("%c ", hiddenWord[i]);
        }

        printf("\nAttempts remaining: %d", attempts);

        printf("\nEnter a letter: ");
        scanf(" %c", &guess);

        guess = tolower(guess);

        if (guess < 'a' || guess > 'z')
        {
            printf("Please enter a valid alphabet!\n");
            continue;
        }

        int alreadyGuessed = 0;

        for (int i = 0; i < letterCount; i++)
        {
            if (guessedLetters[i] == guess)
            {
                alreadyGuessed = 1;
                break;
            }
        }

        if (alreadyGuessed)
        {
            printf("You already guessed this letter!\n");
            continue;
        }

        guessedLetters[letterCount] = guess;
        letterCount++;

        for (int i = 0; i < length; i++)
        {
            if (word[i] == guess)
            {
                hiddenWord[i] = guess;
                correct = 1;
            }
        }

        if (correct)
        {
            printf("Correct guess!\n");
        }
        else
        {
            printf("Wrong guess!\n");
            attempts--;
        }

        if (strcmp(word, hiddenWord) == 0)
        {
            guessed = 1;
        }
    }

    printf("\n============================\n");

    if (guessed)
    {
        printf("       YOU WON!\n");
        printf("The word was: %s\n", word);
    }
    else
    {
        printf("       GAME OVER!\n");
        printf("The correct word was: %s\n", word);
    }

    printf("============================\n");

    return 0;
}
