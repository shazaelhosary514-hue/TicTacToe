#include <iostream>
using namespace std;

void board(char cinema[3][3])
{
    cout << "\n-------------\n";
    for (int i = 0; i < 3; i++)
    {
        cout << "| ";
        for (int k = 0; k < 3; k++)
        {
            cout << cinema[i][k] << " | ";
        }
        cout << "\n-------------\n";
    }
}
// Function tcheck law fy 7ad keseb
bool checkWin(char cinema[3][3], char p)
{
    // Check rows w columns
    for (int i = 0; i < 3; i++)
    {
        if ((cinema[i][0] == p && cinema[i][1] == p && cinema[i][2] == p) ||
            (cinema[0][i] == p && cinema[1][i] == p && cinema[2][i] == p))
            return true;
    }
    // Check Diagonals
    if ((cinema[0][0] == p && cinema[1][1] == p && cinema[2][2] == p) ||
        (cinema[0][2] == p && cinema[1][1] == p && cinema[2][0] == p))
        return true;

    return false;
}

int main()
{
    bool playAgain = true;

    // Loop kbira ll-game kolaha 3shan t3id mn gded
    while (playAgain)
    {
        int i, k;
        int turn = 0;
        char player = 'X';

        char cinema[3][3] = {
            {' ', ' ', ' '},
            {' ', ' ', ' '},
            {' ', ' ', ' '}};

        board(cinema);

        while (turn < 9)
        {
            cout << "Player " << player << ", Enter Row (0-2) and column (0-2): ";
            cin >> i >> k;
            // Validation lel-mdkhalat w el-khana el-fadya
            if (i < 0 || i > 2 || k < 0 || k > 2 || cinema[i][k] != ' ')
            {
                cout << "Invalid move! Try again.\n";
                continue; // Ektb tany mn gher ma t7sb turn
            }

            cinema[i][k] = player;
            board(cinema);
            // Check law el-player el-7aly keseb
            if (checkWin(cinema, player))
            {
                cout << "\n Mabrouk! Player " << player << " Won!\n";
                break;
            }
            // Taghyeer el-player
            player = (player == 'X') ? 'O' : 'X';
            turn++;
        }

        if (turn == 9 && !checkWin(cinema, 'X') && !checkWin(cinema, 'O'))
        {
            cout << "\nIt's a Draw! (Ta3adol)\n";
        }
        // bas2al 3n new game
        char choice;
        cout << "\nDo you want to play again? (y/n): ";
        cin >> choice;

        if (choice == 'n' || choice == 'N')
        {
            playAgain = false;
            cout << "Thanks for playing! Goodbye!\n";
        }
    }

    return 0;
}