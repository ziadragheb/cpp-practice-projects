# C++ practice projects

Two small console exercises written in C++ while working through course 5 of the Abu Hadhoud programming track. Each one is a single-file program with its own Visual Studio solution.

## Folders

- `rock-paper-scissors`: a console rock, paper, scissors game. The player chooses how many rounds to play, picks stone, paper or scissors each round against a random computer choice, and the program prints both choices and the result of each round. At the end it prints the tally (player wins, computer wins, draws) and offers another game.
- `math-quiz`: a console arithmetic quiz. The player chooses the number of questions, a difficulty level (easy, medium, hard or mixed) and an operation (addition, subtraction, multiplication, division or mixed). The program generates random questions at that level, checks each answer, then prints how many were right and wrong and a final verdict, with the option to play again.

## Build and run

1. Open the `.sln` inside the folder you want in Visual Studio 2022 (toolset v143, Windows desktop development with C++).
2. Select `x64` and build the solution.
3. Run it with F5, or run the produced executable from the console.

Both programs are plain console applications with no dependencies outside the C++ standard library.
