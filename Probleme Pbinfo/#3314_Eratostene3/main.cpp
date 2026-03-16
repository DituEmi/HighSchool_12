#include <fstream>
using namespace std;
// Problema asta e complicata, avem 2 cazuri
// I: `x` e prim, atunci trebuie pur si simplu afisat `x-1` ( sunt `x-1` numere STRICT mai mici decat `x` care sunt prime cu `x`)
// I: facem un ciur simplu si notam acolo daca `x` e prim sau nu ( avem multa memorie, TIMPUL e limitat )

// II: `x` NU e prim, atunci ma gandesc sa calculez descompunerea in factori primi similar cu cea de la prob 3333_BookFace
// II: adica sa fac factorul prim la puterea k, apoi sa il inmulultesc; totusi, cred ca depaseste ca timp

// UPDATE: sigur nu merge, fac direct un ciur pentru primele `n` numere: foloseste formula PRODUS (1-1/p), unde `p` e un factor prim

int a[1000000];

void Sieve(int n)
{
    for (int i = 0; i <= n; i++)
        a[i] = i; // fiecare termen primeste `i`, asa verificam daca e prim;

    for (int i = 2; i <= n; i++)
        if (a[i] == i) // verificam daca e prim
            for (int j = i; j <= n; j = j + i)
                a[j] = a[j] - a[j] / i; // practic aici se inmulteste la a[j] (1-1/i), unde e `i` e un factor prim
}

int main()
{
    ifstream fin("eratostene3.in");
    ofstream fout("eratostene3.out");
    int n;

    Sieve(999999);

    fin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        fin >> x;
        fout << a[x] << ' ';
    }

    fin.close();
    fout.close();
    return 0;
}