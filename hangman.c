#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#define MAX_ATTEMPTS 6

typedef struct
{
    char word[50];
    char guessed[50];
    int attempts;
    int maxAttempts;
    int guessedLetters[26];
    int lettersGuessed;
} HangmanGame;

/* WORD LISTS */
char wordsProgramming[][50] = {"PROGRAM", "CODE", "DEBUG", "FUNCTION", "VARIABLE", "ARRAY", "LOOP", "STRING"};
char wordsScience[][50] = {"PHYSICS", "CHEMISTRY", "BIOLOGY", "EQUATION", "MOLECULE"};
char wordsGeneral[][50] = {"COMPUTER", "KEYBOARD", "MONITOR", "SOFTWARE", "HARDWARE"};

int isLetterGuessed(char letter, char guessed[], int count);
int letterInWord(char letter, char word[]);

void selectWord(HangmanGame *game, int category);
void initializeGame(HangmanGame *game);
void displayWord(char word[], char guessed[], int count);
int checkGuess(char letter, HangmanGame *game);
void updateGuessed(char letter, char guessed[], int *count);
void displayHangman(int attempts);
int checkWin(HangmanGame *game);
int checkLoss(HangmanGame *game);
void playGame();
void displayMenu();

int main()
{
    srand(time(NULL));
    playGame();
    return 0;
}

/* MENU */
void displayMenu()
{
    printf("\n=== HANGMAN GAME ===\n");
    printf("1. Programming Words\n");
    printf("2. Science Words\n");
    printf("3. General Words\n");
    printf("4. Exit\n");
    printf("Enter choice: ");
}

/* INITIALIZE */
void initializeGame(HangmanGame *game)
{
    game->attempts = 0;
    game->maxAttempts = MAX_ATTEMPTS;
    game->lettersGuessed = 0;
}

/* SELECT WORD */
void selectWord(HangmanGame *game, int category)
{
    int index = rand() % 5;

    if (category == 1)
        strcpy(game->word, wordsProgramming[index]);
    else if (category == 2)
        strcpy(game->word, wordsScience[index]);
    else
        strcpy(game->word, wordsGeneral[index]);
}

/* DISPLAY HANGMAN */
void displayHangman(int attempts)
{
    printf("\n  _____\n");
    printf("  |   |\n");

    if (attempts >= 1)
        printf("  |   O\n");
    else
        printf("  |   \n");

    if (attempts >= 2)
        printf("  |   |\n");
    else
        printf("  |   |\n");

    if (attempts >= 3)
        printf("  |  /|\n");
    else
        printf("  |   |\n");

    if (attempts >= 4)
        printf("  |  /|\\\n");
    else
        printf("  |   |\n");

    if (attempts >= 5)
        printf("  |  / \\\n");
    else
        printf("  |   |\n");

    printf("  |_____\n");
}

/* CHECK LETTER ALREADY GUESSED */
int isLetterGuessed(char letter, char guessed[], int count)
{
    for (int i = 0; i < count; i++)
    {
        if (guessed[i] == letter)
            return 1;
    }
    return 0;
}

/* CHECK LETTER IN WORD */
int letterInWord(char letter, char word[])
{
    return strchr(word, letter) != NULL;
}

/* UPDATE GUESSED */
void updateGuessed(char letter, char guessed[], int *count)
{
    guessed[*count] = letter;
    (*count)++;
}

/* DISPLAY WORD */
void displayWord(char word[], char guessed[], int count)
{
    for (int i = 0; i < strlen(word); i++)
    {
        if (isLetterGuessed(word[i], guessed, count))
            printf("%c ", word[i]);
        else
            printf("_ ");
    }
    printf("\n");
}

/* CHECK GUESS */
int checkGuess(char letter, HangmanGame *game)
{

    if (isLetterGuessed(letter, game->guessed, game->lettersGuessed))
    {
        printf("Already guessed!\n");
        return 0;
    }

    updateGuessed(letter, game->guessed, &game->lettersGuessed);

    if (letterInWord(letter, game->word))
    {
        printf("Correct!\n");
        return 1;
    }
    else
    {
        printf("Wrong!\n");
        game->attempts++;
        return 0;
    }
}

/* WIN CHECK */
int checkWin(HangmanGame *game)
{
    for (int i = 0; i < strlen(game->word); i++)
    {
        if (!isLetterGuessed(game->word[i], game->guessed, game->lettersGuessed))
            return 0;
    }
    return 1;
}

/* LOSS CHECK */
int checkLoss(HangmanGame *game)
{
    return game->attempts >= game->maxAttempts;
}

/* GAME LOOP */
void playGame()
{

    HangmanGame game;
    int choice;

    displayMenu();
    scanf("%d", &choice);

    if (choice == 4)
    {
        printf("Goodbye!\n");
        return;
    }

    selectWord(&game, choice);
    initializeGame(&game);

    while (!checkWin(&game) && !checkLoss(&game))
    {

        displayHangman(game.attempts);

        printf("\nWord: ");
        displayWord(game.word, game.guessed, game.lettersGuessed);

        printf("Attempts: %d/%d\n", game.attempts, game.maxAttempts);

        printf("Enter letter: ");

        char letter;
        scanf(" %c", &letter);

        letter = toupper(letter);

        if (!isalpha(letter))
        {
            printf("Invalid input! Enter a letter.\n");
            continue;
        }

        checkGuess(letter, &game);
    }

    if (checkWin(&game))
    {
        printf("\nYOU WIN! Word: %s\n", game.word);
    }
    else
    {
        printf("\nYOU LOSE! Word: %s\n", game.word);
    }
}