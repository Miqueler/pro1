#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Assignatura
{
    string nom;
    double nota;
};

struct Alumne
{
    string nom;
    int dni;
    vector<Assignatura> ass;
};

double nota(const vector<Alumne> &alums, int dni, string nom)
{
    for (const Alumne &alumne : alums)
    {
        if (alumne.dni == dni)
        {
            for (const Assignatura &assignatura : alumne.ass)
            {
                if (nom == assignatura.nom)
                {
                    if (assignatura.nota < 0)
                        return -1;
                    return assignatura.nota;
                }
            }
        }
    }
    return -1;
}

double mitjana(const vector<Assignatura> &ass)
{
    double sum = 0;
    int counter = 0;
    for (const Assignatura &assignatura : ass)
    {
        if (assignatura.nota != -1)
        {
            sum += assignatura.nota;
            counter++;
        }
    }

    if (counter != 0)
        return (sum / counter);
    else
        return -1;
}

void compta(const vector<Alumne> &alums, int dni, string nom, int &com)
{
    com = 0;
    double marker = nota(alums, dni, nom);

    for (const Alumne &alumne : alums)
    {

        if (mitjana(alumne.ass) > marker)
        {
            com++;
        }
    }
}

int main()
{
    int n, n_assig;
    cin >> n;
    vector<Alumne> alums(n);
    for (int i = 0; i < n; i++)
    {
        cin >> alums[i].nom >> alums[i].dni >> n_assig;
        alums[i].ass = vector<Assignatura>(n_assig);
        for (int j = 0; j < n_assig; j++)
        {
            cin >> alums[i].ass[j].nom >> alums[i].ass[j].nota;
        }
    }

    int dni, com;
    string nom;
    while (cin >> dni >> nom)
    {
        compta(alums, dni, nom, com);
        cout << com << endl;
    }
}