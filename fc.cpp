#include <iostream>
#include <vector>
#include <string>
using namespace std;

typedef vector<int> Row;
typedef vector<Row> Matrix;

void load_matrix(Matrix &m)
{
    for (int i = 0; i < int(m.size()); i++)
    {
        for (int j = 0; j < int(m[i].size()); j++)
        {
            cin >> m[i][j];
        }
    }
}

int main()
{
    int rows, columns;

    cin >> rows >> columns;
    Matrix m(rows, Row(columns));
    load_matrix(m);

    string paraula;
    int fila, columna;
    while (cin >> paraula)
    {
        if (paraula == "fila")
        {
            cin >> fila;
            fila--;
            cout << "fila " << fila + 1 << ": ";
            for (int i = 0; i < int(m[fila].size()) - 1; i++)
            {
                cout << m[fila][i] << ' ';
            }
            cout << m[fila][columns - 1] << endl;
        }
        else if (paraula == "columna")
        {
            cin >> columna;
            columna--;
            cout << "columna " << columna + 1 << ": ";
            for (int i = 0; i < int(m.size()) - 1; i++)
            {
                cout << m[i][columna] << ' ';
            }
            cout << m[rows - 1][columna] << endl;
        }
        else
        {
            cin >> fila >> columna;
            fila--;
            columna--;
            cout << "element " << fila + 1 << ' ' << columna + 1 << ": " << m[fila][columna] << endl;
        }
    }
}