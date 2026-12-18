
# A New Hope — C Console Game

A turn-based grid adventure inspired by Star Wars, developed in C as part of the Programming II course at the University of the Peloponnese (2024).

**Authors:** Melina Vandorou and Adamantia Kaskantami.

## Features

- Four difficulty levels
- Randomly generated game boards
- Dynamic memory allocation
- Enemy movement and patrol behavior
- Obstacle relocation
- Limited player visibility
- Progressive levels

## Project Documentation

- [English Report](A_New_Hope_Project_Report_EN.pdf)
- [Greek Report](A_New_Hope_Project_Report_GR.pdf)
- [Source Code](VandwrouKaskantami.c)

## How to Run

```sh
gcc -std=c11 VandwrouKaskantami.c -o a_new_hope
./a_new_hope
```

## How to Play

Guide Leia through the spaceship to reach R2-D2 while avoiding enemies and obstacles.

Select a difficulty level and enter the board dimensions.

| Command | Action |
|---------|--------|
| U | Move up |
| D | Move down |
| L | Move left |
| R | Move right |
| H | Reveal the full board |
| A1>B2 | Attempt to relocate an obstacle |
| X | Exit the game |

## Technologies and Skills

- C Programming
- Pointers
- Dynamic Memory Allocation
- Two-Dimensional Arrays
- Randomization
- Game Logic

## Project Status

Academic implementation tested for basic startup, exit and help functionality. Further input validation and memory-safety testing are needed before public interactive deployment.
