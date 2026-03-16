#include <fstream>
using namespace std;

int a[1000000] = {0};

void SieveNrDiv(int n)
{
    a[0] = -1;                   // am pus asa ca nu mi e clar ce divizori are 0
    a[1] = 0;                    // `1` nu are factori primi, pt ca `1` nu e prim
    for (int i = 2; i <= n; i++) // UPDATE: ma gandeam, dar acum am confirmat pe pbinfo. Trebuie pana la `n`, nu `sqrt(n)`
    {
        if (a[i] == 0) // pornind de la un numar prim/ adaugam +1 la fiecare multiplu al lui
            for (int j = i; j <= n; j = j + i)
                a[j]++;
    }
}

int main()
{
    ifstream fin("eratostene2.in");
    ofstream fout("eratostene2.out");

    // am uitat sa apelez functia prima data, socant
    SieveNrDiv(999999);

    int n;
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