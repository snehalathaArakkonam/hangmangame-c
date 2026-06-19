# Hangman Game in C

A console-based Hangman game written in C using string manipulation, conditional logic, loops, and ASCII art. The player guesses letters to reveal a hidden word before running out of attempts.

## Project Overview

This project is a single-player word guessing game built in C. It uses arrays, strings, random word selection, input validation, and a classic hangman drawing displayed in the console.

## Features

- Single-player Hangman game.
- Three word categories: Programming, Science, and General.
- Random word selection from the chosen category.
- Letter-by-letter guessing.
- Tracks guessed letters and attempts.
- Displays hangman stages using ASCII art.
- Detects win and loss conditions.
- Prevents duplicate letter guesses.
- Validates input to accept only letters.
- Fully console-based.

## Concepts Used

- String manipulation using `strcmp`, `strlen`, `strcpy`, and `strchr`.
- Arrays for storing words and guessed letters.
- Loops and conditional statements.
- Random number generation using `rand()` and `srand()`.
- Input handling with `scanf()` and character validation.

## Word Categories

### Programming Words
`PROGRAM`, `CODE`, `DEBUG`, `FUNCTION`, `VARIABLE`, `ARRAY`, `LOOP`, `STRING`

### Science Words
`PHYSICS`, `CHEMISTRY`, `BIOLOGY`, `EQUATION`, `MOLECULE`

### General Words
`COMPUTER`, `KEYBOARD`, `MONITOR`, `SOFTWARE`, `HARDWARE`

## Game Rules

- The player gets a maximum of 6 wrong attempts.
- Each correct guess reveals the letter in the word.
- Each wrong guess increases the hangman stage.
- Repeating a guessed letter shows an error message.
- The game ends when the player wins or loses.

## Menu Options

1. Programming Words
2. Science Words
3. General Words
4. Play Game
5. Exit

## How to Compile

Use GCC to compile the program:

```bash
gcc hangman.c -o hangman.exe
```

If you are using Linux or Mac:

```bash
gcc hangman.c -o hangman
```

## How to Run

### Windows PowerShell
```powershell
.\hangman.exe
```

### Linux / Mac
```bash
./hangman
```

## Sample Gameplay

### Correct Guess
- Word: `PROGRAM`
- Guess: `P`
- Output: `P _ _ _ _ _ _`

### Wrong Guess
- Guess: `X`
- Output: `Wrong! Attempts: 1/6`

### Already Guessed
- Guess: `P` again
- Output: `Already guessed!`

### Win Condition
- If all letters are guessed correctly:
  `YOU WIN! Word: PROGRAM`

### Loss Condition
- If attempts reach 6:
  `YOU LOSE! Word: PROGRAM`

## File Structure

```bash
HangmanGame/
│
├── hangman.c
├── README.md
└── Makefile
```

## Function List

- `selectWord()` - Randomly selects a word from the chosen category.
- `initializeGame()` - Sets up the game variables.
- `displayWord()` - Displays the current word state with underscores.
- `guessLetter()` - Processes the user's letter guess.
- `checkGuess()` - Validates whether the guessed letter is in the word.
- `updateGuessed()` - Stores guessed letters.
- `displayHangman()` - Displays the ASCII hangman drawing.
- `checkWin()` - Checks whether the player has won.
- `checkLoss()` - Checks whether the player has lost.
- `resetGame()` - Resets the game for a new round.
- `displayMenu()` - Shows the game menu.
- `playGame()` - Runs the main game loop.

## Input Validation

- Only alphabetic characters should be accepted as guesses.
- Uppercase conversion should be used for consistency.
- Duplicate guesses should not be counted again.
- Invalid inputs should display a proper error message.

## Limitations

- This is a text-based game only.
- No graphics or external game libraries are used.
- Multiplayer mode is not included.
- The game supports only predefined word categories.

## Requirements

- C compiler (GCC recommended)
- Standard C libraries only:
  - `stdio.h`
  - `stdlib.h`
  - `string.h`
  - `ctype.h`
  - `time.h`

## Makefile

```make
all:
	gcc hangman.c -o hangman.exe

run:
	.\hangman.exe

clean:
	del hangman.exe
```

## Author

Created for learning purposes to practice C programming, string handling, loops, and game logic.

## License

This project is for educational use.
