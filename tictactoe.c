#include <stdio.h>

char board[3][3];

void initializeBoard()
{
    char num = '1';

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = num++;
        }
    }
}

void displayBoard()
{
    printf("\n");

    for (int i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c \n",
               board[i][0],
               board[i][1],
               board[i][2]);

        if (i < 2)
            printf("---|---|---\n");
    }

    printf("\n");
}

int checkWinner()
{
    // Check rows
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return 1;
    }

    // Check columns
    for (int j = 0; j < 3; j++)
    {
        if (board[0][j] == board[1][j] &&
            board[1][j] == board[2][j])
            return 1;
    }

    // Check diagonals
    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return 1;

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return 1;

    return 0;
}

int checkDraw()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] != 'X' &&
                board[i][j] != 'O')
                return 0;
        }
    }

    return 1;
}

void makeMove(char player)
{
    int position;
    int valid = 0;

    while (!valid)
    {
        printf("Player %c, enter position (1-9): ", player);

        if (scanf("%d", &position) != 1)
        {
            printf("Invalid input! Enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            continue;
        }

        if (position < 1 || position > 9)
        {
            printf("Invalid position! Try again.\n");
            continue;
        }

        int row = (position - 1) / 3;
        int col = (position - 1) % 3;

        if (board[row][col] == 'X' ||
            board[row][col] == 'O')
        {
            printf("Position already occupied! Try again.\n");
            continue;
        }

        board[row][col] = player;
        valid = 1;
    }
}

int main()
{
    char currentPlayer = 'X';
    int choice;

    printf("===== TIC-TAC-TOE GAME =====\n");

    do
    {
        initializeBoard();

        currentPlayer = 'X';

        printf("\nGame Started!\n");
        printf("Player 1 = X | Player 2 = O\n");

        while (1)
        {
            displayBoard();

            makeMove(currentPlayer);

            if (checkWinner())
            {
                displayBoard();
                printf("Player %c WINS!\n", currentPlayer);
                break;
            }

            if (checkDraw())
            {
                displayBoard();
                printf("GAME DRAW!\n");
                break;
            }

            currentPlayer =
                (currentPlayer == 'X') ? 'O' : 'X';
        }

        printf("\n1. Play Again\n");
        printf("2. Exit Game\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Exiting game.\n");
            break;
        }

    } while (choice == 1);

    printf("\nThank you for playing!\n");

    return 0;
}
