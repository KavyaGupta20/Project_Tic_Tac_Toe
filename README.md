# Tic-Tac-Toe – FOCP-I Mini Project

## Project overview

Tic-Tac-Toe is a two-player, console-based game written in C for the FOCP-I mini project. Players take turns choosing positions on a 3×3 board. Player 1 uses **X** and Player 2 uses **O**. The game checks rows, columns, and diagonals for three matching marks. If all nine positions are filled without a winner, the game ends in a draw.

## Team members

| Name | Roll number |
| --- | --- |
| Kavya Gupta | 26CSU332 |
| Kashika Sharma | 26CSU336 |

**Team name:** Delulu

## Features

- Displays a 3×3 board with positions numbered 1–9.
- Alternates turns between players X and O.
- Accepts a position from the current player.
- Updates and displays the board as the game progresses.
- Checks rows, columns, and diagonals for a winning line.
- Displays the winner or declares a draw when the board is full.

## Requirements

- A C compiler such as GCC.
- VS Code or another text editor (optional).

## Compile and run

The source file shown in the supplied screenshots is `tictactoe.c`.

### Windows (GCC / MinGW)

```powershell
gcc tictactoe.c -o game.exe
.\game.exe
```

### Linux or macOS

```sh
gcc tictactoe.c -o game
./game
```

## Project files

- `tictactoe.c` — C source file.
- `screenshots/` — screenshots of the program being compiled and played (if included in the repository).
- `docs/` — project documentation (if included in the repository).

## Before submission

- Run the program on your own system and check the game flow.
- Add the project repository link when it is available.
- Include genuine screenshots of the program running.
- Complete the faculty-provided project documentation template if one was provided.
- Make sure every team member understands and can explain the program.
