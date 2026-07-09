# Number Guessing Game

Name: Minahil Fawad
Registration Number: CX-INT-2026-CPP-0030
Internship: CloudExify Summer Internship 2026 — C++ Month 1, Project 1

## About This Project

This is a console based project.User is asked to choose the difficulty level and then user 
guesses number between that range. Hints are given to the user hae "Too high" or "Too low" and 
file handling is used which saves best score of user .

## Features

- Computer picks a random number using `rand()` and `srand()`
- Three difficulty levels--> Easy (1-50), Medium (1-100), Hard (1-200)
- Gives -->"Too High" / "Too Low" hints after every guess
- Counts number of attempts per game
- Invalid guesses (outside the range) are not counted as an attempt
- Best score (fewest attempts) is saved to `bestscore.txt` using file I/O
- Play again option using a do-while loop

## Concepts Used

- Variables and data types
- if / else if / else conditions
- while and do-while loops
- File handling (`ifstream`, `ofstream`)
- `rand()` and `srand()` for random numbers


## How to Run

1. Make sure you have g++ installed.
2. Open terminal in the project folder.
3. Compile:
   
   g++ guess_game.cpp -o guess_game
   




## What I Learned

I have learned how computer generates random number
using "rand()". I learned the use of srand()for giving different pattern of numbers.

