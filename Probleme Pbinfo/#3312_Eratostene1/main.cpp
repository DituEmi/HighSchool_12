#include <fstream>
using namespace std;

int a[1001] = {0};
int prime[200] = {0};
int limita = 0;
void Sieve(int n)
{
    a[0] = a[1] = 1;
    for (int i = 2; i * i <= n; i++)
    {
        if (a[i] == 0)                             // daca i ESTE prim
            for (int j = i * i; j <= n; j = j + i) // de la i^2 pana la n/i * i, toti multiplii lui i sunt marcati;
                a[j] = 1;                          // Multiplii lui `i` NU sunt primi; de la i^2 pentru ca totul a fost marcat pana atunci de toti multiplii mai mici
    }

    for (int i = 0; i < n; i++)
        if (a[i] == 0)
            prime[limita++] = i;
}

bool Prim(int n)
{
    if (n == 1)
        return false;
    if (n == 2)
        return true;
    if (n % 2 == 0)
        return false;

    // mergem de la 0 la `limita` prin vectorul de numere prime
    // daca se divide cu unul din numerele alea pana la `sqrt(n)`, atunci nu e prim

    for (int i = 0; prime[i] * prime[i] <= n && i < limita; i++)
        if (n % prime[i] == 0)
            return false;

    return true;
}
int main()
{
    ifstream fin("eratostene1.in");
    ofstream fout("eratostene1.out");

    int n, C = 0;

    // rulare ciur
    Sieve(1000);

    // facem Sieve pana la 1000, pt ca nu avem spatiu de mai mult;
    // verificam divizorii numerelor citite pana la sqrt(numar), adica 1000

    // citire + prelucrare on the fly
    fin >> n;
    for (int i = 0; i < n; i++)
    {
        int x;
        fin >> x;
        if (Prim(x) == true)
            C++;
    }

    fout << C << endl;

    fin.close();
    fout.close();
    return 0;
}