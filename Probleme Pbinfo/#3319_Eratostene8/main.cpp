#include <fstream>
#include <bitset>
using namespace std;

// Ideea va fi urmatoarea: citim toate cele `n` numere prime
// Odata citite, facem un Sieve pana la 1'000'000, unde marcam toti multipli numerelor prime cerute cu `1`
// Apoi, cream un vector care memoreaza suma multiplilor marcati pana la 1'000'000
// Pentru fiecare interval, doar facem suma[d] - suma[s-1]

int main()
{
    ifstream fin("eratostene8.in");
    ofstream fout("eratostene8.out");

    int n, t;
    long long int s, d;
    const int k = 10'000'000;
    bitset<k + 1> a = {}; // facem un array de k+1 elemente (valoarea maxima pe care o poate avea capatul DREPT al unui interval)
    // aici vom marca daca un numar este multiplu al unor prime citite sau nu

    fin >> n >> t;

    int prime[10'000] = {0};
    for (int i = 0; i < n; i++)
        fin >> prime[i];

    // odata ce am citit toate cele `n` numere prime, acum putem face un sieve pt multiplii lor
    for (int i = 0; i < n; i++)
    {
        for (long long int j = prime[i]; j <= k; j = j + prime[i])
            a[j] = 1;
    }

    // acum construim vectorul suma[];
    int *suma = new int[k + 1];

    suma[0] = 0;
    for (long long int i = 1; i <= k; i++)
        suma[i] = suma[i - 1] + (a[i] == 1);

    // acum doar facem diferenta de la capetele intervalului
    for (int i = 0; i < t; i++)
    {
        fin >> s >> d;

        fout << suma[d] - suma[s - 1] << '\n';
    }

    fin.close();
    fout.close();
    delete[] suma;

    return 0;
}