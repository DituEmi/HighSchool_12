#include <fstream>
using namespace std;

int a[1000001] = {0};
bool SquareFree[1000001] = {0}; // e contra intuitiv; `0`/`false` inseamna ca ESTE SQUARE FREE; `1`/`TRUE` inseamna ca NU E SQUARE FREE
// avem nevoie de vectoru asta caracteristic ca sa vedem daca un numar e square free
// EX: 12 = 2^2 * 3, NU e produs de 2 factori primi distincti
// EX: 20 = 2^2 * 5, NU e produs de 3 factori primi distincti
// deci cred ca fiecare x trebuie sa fie un produs de `k` factori primi la puterea doar `i`

// UPDATE: PRODUS de `k` numere prime DISTINCE - orice termen prim care apare, sa fie DOAR la puterea `1`
// deci ORICE numar trebuie sa fie SQUARE FREE

void Sieve(int n)
{
    a[0] = 0;
    a[1] = 0;
    for (int i = 2; i <= n; i++)
        if (a[i] == 0)
        {
            for (int j = i; j <= n; j = j + i)
                a[j]++;

            long long int ii = 1LL * i * i;
            for (long long int j = ii; j <= n; j = j + ii)
                SquareFree[j] = 1;
        }
}

int main()
{
    ifstream fin("eratostene7.in");
    ofstream fout("eratostene7.out");

    int n;
    fin >> n;
    Sieve(1000000);

    for (int i = 0; i < n; i++)
    {
        int x, k;
        fin >> x >> k;

        if (a[x] == k && SquareFree[x] == 0)
            fout << "DA" << '\n';
        else
            fout << "NU" << '\n';
    }

    fin.close();
    fout.close();
    return 0;
}