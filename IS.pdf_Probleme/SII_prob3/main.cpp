#include <fstream>
#include <iostream>
using namespace std;

// am considerat de la mine putere, n <= 100, m <= 100, si elementele <= 1'000'000;
// nu precizeaza, mi se pare un oversight, abordarea mea asa functioneaza;

// care e planul: facem o matrice de frecventa, frecv[n+1][m+1] = {0};
// parcurgem pana in momentul in care ajungem frecv[i][j] == 3
// asta inseamna ca am parcurs un ciclu complet, elemente cu frecv >= 2, iar cele cu frecv == 1 sunt doar initiale si nu fac parte din ciclu

int Function(int A[100][100], int n, int m, int L, int C)
{
    int frecv[n + 1][m + 1] = {0};
    int i = L, j = C;

    // aici facem parcurgerea traseului nenorocit;
    // e destul de lungul codul chiar daca l am gandit cat de bine am putut;
    // e complicat de facut decizia aia ca trebuie verificat, worst case, 4 directii;
    while (frecv[i][j] != 3)
    {
        frecv[i][j]++;

        // OK, aveam o abordare cu prea multe if-uri nested, nu o sa poti face niciodata asa ceva la un examen;
        // schimbam ideea, si facem vectorii clasici de parcurs o matrice;
        // Ca ceasul - sus, dreapta, jos, stanga;

        int di[4] = {-1, 0, 1, 0};
        int dj[4] = {0, 1, 0, -1};

        int MAX = 1'000'000;
        int DifMin = MAX;
        int InaltMin = MAX;
        int directie = 0; // in prima instanta voiam sa l initializez cu -1; dar e riscul sa crape inutil

        for (int d = 0; d < 4; d++)
        {
            int xi = i + di[d];
            int xj = j + dj[d];

            if (xi >= 1 && xi <= n && xj >= 1 && xj <= m)
                if (abs(A[i][j] - A[xi][xj]) < DifMin || (abs(A[i][j] - A[xi][xj]) == DifMin && A[xi][xj] < InaltMin))
                {
                    DifMin = abs(A[i][j] - A[xi][xj]);
                    InaltMin = A[xi][xj];
                    directie = d;
                }
        }
        i = i + di[directie];
        j = j + dj[directie];
    }
    // ok, teoretic acum am parcurs pana am gasit un ciclu;
    // asta a fost partea mai grea, acum doar cautam minimul printre elemente;

    int minim = 1'000'000;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
        {
            // normal ca nu a mers din prima - asta e pt debugging ul meu;
            // if (frecv[i][j] != 0)
            // cout << A[i][j] << ' ';

            if (A[i][j] < minim && frecv[i][j] >= 2)
                minim = A[i][j];
        }
    // la fel, debugging primitiv;
    // cout << endl;

    return minim;
}

int main()
{
    ifstream fin("input.txt");
    ofstream fout("output.txt");
    int n, m, L, C, A[100][100] = {0};

    fin >> n >> m;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            fin >> A[i][j];

    fin >> L >> C;

    fout << Function(A, n, m, L, C) << endl;

    fin.close();
    fout.close();

    return 0;
}