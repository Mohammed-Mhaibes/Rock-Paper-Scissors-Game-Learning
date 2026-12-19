# Rock-Paper-Scissors Game

A console-based Rock-Paper-Scissors game developed in C++. The
application allows a player to compete against the computer across
multiple rounds, with randomly generated computer choices, automatic
score tracking, and a final results summary.

## Features

-   Player vs. computer gameplay
-   Random computer choices
-   Configurable game length from 1 to 10 rounds
-   Input validation for player choices
-   Automatic tracking of player wins, computer wins, and draws
-   Results displayed after each round
-   Final game summary and winner announcement
-   Option to start a new game
-   Console color changes based on the final result

## How to Play

1.  Run the application.
2.  Choose the number of rounds (between 1 and 10).
3.  Select one of the available options:
    -   `1` --- Stone
    -   `2` --- Paper
    -   `3` --- Scissors
4.  The computer randomly selects its choice.
5.  The result of the round and the updated scores are displayed.
6.  After all rounds are completed, the game announces the overall
    winner.
7.  Choose whether to play again.

## Technologies

-   **Language:** C++
-   **Libraries:** `<iostream>`, `<cstdlib>`, `<ctime>`
-   **Application Type:** Console Application

## Programming Concepts

-   Enumerations (`enum`)
-   Structures (`struct`)
-   Functions and return values
-   Conditional statements (`if` / `switch`)
-   Iteration (`for` / `while`)
-   Random number generation
-   User input and validation
-   String handling
-   Score tracking and game-state management
-   Console commands

## Build and Run

Compile the source file with a C++ compiler, then run the generated
executable.

For example, with `g++`:

``` bash
g++ main.cpp -o RockPaperScissors
./RockPaperScissors
```

On Windows, run:

``` bash
RockPaperScissors.exe
```

> **Note:** The console color and screen-clearing commands use
> `system("color")` and `system("cls")`, which are Windows-specific.

## License

No license has been specified for this project.
