#include <iostream>
#include <vector>
using namespace std;

typedef vector<char> Row;
typedef vector<Row> Matriu;

// pre posicio d'un alfil i una direcció
// post: imprieix la colisio d'un alfil en una de les direccions
void check_direction(const Matriu &board, int row, int column, int dr, int dc)
{
    int rows = board.size();
    int columns = board[0].size();
    int r = row + dr;
    int c = column + dc;
    while (r < rows && r >= 0 && c < columns && c >= 0 && board[r][c] != 'X')
    {
        r += dr;
        c += dc;
    }
    if (r < rows && r >= 0 && c < columns && c >= 0)
    {
        cout << '(' << row + 1 << ',' << column + 1 << ")<->(" << r + 1 << ',' << c + 1 << ')' << endl;
    }
}

// pre: entrada la posicio de un alfil i la matriu del tauler
// post: imprimeix per pantalla totes les colisions d'aquell alfil
void detect_colision(const Matriu &board, int row, int column)
{
    check_direction(board, row, column, 1, 1);
    check_direction(board, row, column, 1, -1);
    check_direction(board, row, column, -1, 1);
    check_direction(board, row, column, -1, -1);
}

// pre:-
// post: carrega a board la matriu que entra
void load_board(int rows, int columns, Matriu &board)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            cin >> board[i][j];
        }
    }
}

int main()
{
    vector<int> bishop_row, bishop_column; // Stores the positions of the bishops
    int rows, columns;
    cin >> rows >> columns;

    Matriu board(rows, Row(columns));

    // Carrega el tauler i guarda les posicions dels alfils
    load_board(rows, columns, board);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            if (board[i][j] == 'X')
            {
                detect_colision(board, i, j);
            }
        }
    }
}