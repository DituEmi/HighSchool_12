#include <iostream>
#include <fstream>
using namespace std;

int a[1000000] = {0};

void Sieve(int n)
{
    a[0] = a[1] = 1;
    for (int i = 2; i * i <= n; i++)
    {
        if (a[i] == 0)                             // daca i ESTE prim
            for (int j = i * i; j <= n; j = j + i) // de la i^2 pana la n/i * i, toti multiplii lui i sunt marcati;
                a[j] = 1;                          // Multiplii lui `i` NU sunt primi; de la i^2 pentru ca totul a fost marcat pana atunci de toti multiplii mai mici
    }
}

int main()
{
    ifstream fin("eratostene.in");
    ofstream fout("eratostene.out");

    int n, C = 0;
    int v[1000000] = {0};

    // citire
    fin >> n;
    for (int i = 0; i < n; i++)
        fin >> v[i];

    // rulare ciur
    Sieve(999999);

    // afisam numerele care SUNT prime;
    for (int i = 0; i < n; i++)
        if (a[v[i]] == 0) // EX: v[i] = 12, deci verificam pozitia i=13 din `a[]` (vectorul cu 0 pt Prime, indexat de la 0)
            C++;

    cout << endl;
    fout << C << endl;

    fin.close();
    fout.close();
    return 0;
}