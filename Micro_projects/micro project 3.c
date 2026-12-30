#include <stdio.h>

char board[3][3];

void displayBoard()
{
    int i, j;

    printf("\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf(" %c ", board[i][j]);

            if(j < 2)
                printf("|");
        }

        printf("\n");

        if(i < 2)
            printf("---|---|---\n");
    }
}

int checkWin()
{
    int i;

    for(i = 0; i < 3; i++)
    {
        if(board[i][0] == board[i][1] &&
           board[i][1] == board[i][2])
            return 1;

        if(board[0][i] == board[1][i] &&
           board[1][i] == board[2][i])
            return 1;
    }

    if(board[0][0] == board[1][1] &&
       board[1][1] == board[2][2])
        return 1;

    if(board[0][2] == board[1][1] &&
       board[1][1] == board[2][0])
        return 1;

    return 0;
}

int acceptMove(int row, int col, char symbol)
{
    if(row < 0 || row > 2 || col < 0 || col > 2)
        return 0;

    if(board[row][col] != ' ')
        return 0;

    board[row][col] = symbol;

    return 1;
}

int main()
{
    int i, j, row, col, moves = 0;
    char player = 'X';

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            board[i][j] = ' ';
    }

    printf("TIC-TAC-TOE GAME\n");
    printf("Player 1 = X\nPlayer 2 = O\n");

    while(moves < 9)
    {
        displayBoard();

        printf("\nPlayer %c, enter row and column (1-3): ", player);
        scanf("%d %d", &row, &col);

        if(!acceptMove(row - 1, col - 1, player))
        {
            printf("\nInvalid move! Try again.\n");
            continue;
        }

        moves++;

        if(checkWin())
        {
            displayBoard();
            printf("\nPlayer %c wins!\n", player);
            return 0;
        }

        if(player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    displayBoard();
    printf("\nGame Draw!\n");

    return 0;
}