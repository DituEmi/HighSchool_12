#include <fstream>
#include <iostream>
using namespace std;

// planul e in felul urmator: fac un for, de la 2 --> n;
// pentru fiecare `p` din for, verific cele 2 conditii - daca la un moment dat gasesc FALS, return 0 instant;
// daca ajunge pana la final, inseamna ca e bun si dau return 1;
// nu cred ca e mega eficient, dar inca nu mi dau seama daca problema asta are o baza matematica in spate;
// judecand dupa punctul b), probabil ca are

int functie(int n, int a[100][100])
{
    for (int p = 2; p <= n; p++)
    {
        // conditia i)
        int cnt = 0;
        for (int i = 0; i < p; i++)
            for (int j = 0; j < p; j++)
                if (a[i][j] != 0)
                    cnt++;

        if (cnt != 2 * (p - 1))
            return 0;

        // conditia ii)
        for (int i = 0; i < p; i++)
            for (int j = 0; j <= i; j++)
                if (!(a[i][j] == 0 && a[i][j] == a[j][i]) && !(a[i][j] == a[j][i] + 1))
                    return 0;

        // conditia iii)
        for (int i = 0; i < p; i++)
        {
            bool element = false;
            int val = -1;
            for (int j = 0; j < p; j++)
            {
                if (a[i][j] != 0)
                {
                    if (element == false)
                    {
                        element = true;
                        val = a[i][j];
                    }
                    else if (element == true && a[i][j] != val)
                        return 0;
                }
            }
        }
    }
    // daca a ajuns pana aici si nu a dat vreun return 0, inseamna ca are proprietatea asta;
    return 1;
}

int main()
{
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    int n, a[100][100] = {0};

    fin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            fin >> a[i][j];

    if (functie(n, a) == 1)
        cout << "Are proprietatea T" << endl;
    else
        cout << "Nu are proprietatea T" << endl;

    fin.close();
    return 0;
}