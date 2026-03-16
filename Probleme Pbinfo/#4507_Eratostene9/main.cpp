#include <fstream>
using namespace std;

int sfp[1'000'000] = {0};
// un sieve clasic, in care SFP retine cel mai mic factor prim din `i`
void Sieve(int k)
{
    sfp[0] = 1;
    sfp[1] = 1;

    for (int i = 2; i <= k; i++)
        if (sfp[i] == 0)
            for (int j = i; j <= k; j = j + i)
                if (sfp[j] == 0)
                    sfp[j] = i;
}

int main()
{
    ifstream fin("eratostene9.in");
    ofstream fout("eratostene9.out");

    int n, max = 0;
    int nr[100'000] = {0};
    int cnt = 0; // aici numaram efectiv perechile de elemente care se divid unul pe altul

    fin >> n;

    for (int i = 0; i < n; i++)
    {
        fin >> nr[i];
        if (nr[i] > max)
            max = nr[i];
    }

    Sieve(max);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (sfp[nr[i]] == nr[j] || sfp[nr[j]] == nr[i] || nr[i] == 1 || nr[j] == 1)
                cnt++;

    fout << cnt;

    fin.close();
    fout.close();
    return 0;
}