# A New Hope — C Console Game

Collaborative Programming II academic project (2024). Authors: Melina Vandorou and Adamantia Kaskantami.

A turn-based grid adventure inspired by Star Wars, with randomized boards, four difficulty settings, patrol behavior, obstacle relocation and limited visibility.

## Files
- VandwrouKaskantami.c — original game logic; student identifiers and email addresses removed from the header.
- A_New_Hope_Project_Report.pdf — retrospective technical report.

## Local run
```sh
gcc -std=c11 -Wall -Wextra VandwrouKaskantami.c -o a_new_hope
./a_new_hope
```
For a basic demonstration, select difficulty 1 and a 10 x 10 board. Enter U/D/L/R, H for help, or X to exit.

## Status
The supplied implementation compiles, and basic startup/quit and help tests were completed. The code has not been hardened for arbitrary inputs or public execution. Review input bounds, placement counters, patrol capacity and memory cleanup before deploying any interactive demo.

This portfolio package is not a public release. Obtain both authors' agreement before posting the source publicly. No third-party artwork or course handout is included.
