#include <fstream>
#include <cmath>
using namespace std;

int a[10000000] = {0}; // se putea folosi un tip de variabila mult mai mic decat `int` pentru eficienta de spatiu mai buna
// practic, aici doar numaram cu cati divizori primi se divide un nr; nu sunt atat de multe numere prime pana la 10 milioane

// sa explic putin aici principiul:
// Indiferenet de puterea la care ar aparea un factor prim intr un nr, pt orice putere >= 2, numarul rezultat s ar divide
// cu patratul unui nr prim, motiv pt care pt fiecare factor prim, puterile pot fi ori 0, ori 1;

// Practic, noi acum cautam doar NUMARUL de factori primi pe care il are un anumit `x`; puterea nu conteaza, pentru ca in final
// vom calcula doar 2^(nr factori primi) -- asta e de fapt o implementare a functiei omega(x)

void Sieve(int n)
{
    a[0] = -1; // asta nu conteaza de fapt, ca numerele sunt >= 1
    a[1] = 0;  // TREBUIE 0 aici; modul in care calculam e 2^a[i], deci la 1 trebuie sa dea doar 1 rezultatul
              // mai mult, gandit MATEMATIC, 1 se divide cu 0 numere prime, `1` nefiind prim

    for (int i = 2; i <= n; i++)
        if (a[i] == 0)
            for (int j = i; j <= n; j = j + i) //pt fiecare multiplu al unui numar prim, adaugam 1;
                a[j]++;
}

int main()
{
    ifstream fin("eratostene4.in");
    ofstream fout("eratostene4.out");

    int nr[100000] = {0};
    int max = 1, n;
    fin >> n;

    for (int i = 0; i < n; i++)
    {
        fin >> nr[i];
        if (nr[i] > max)
            max = nr[i];
    }
    Sieve(max); // facem Sieve pana la nr-ul maxim din toate cele citite, DOAR dpdv eficienta;

    for (int i = 0; i < n; i++)
        fout << pow(2, a[nr[i]]) << ' ';

    fout << endl;
    return 0;
}