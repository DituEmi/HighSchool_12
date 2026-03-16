#include <fstream>
using namespace std;

// am dubii la problema asta, nu mi e clar cum trebuie facuta si Sieve
// abordarea asta e simpla, functioneaza (cred), dar ia 50/100 pe PBinfo
// vom afla la un moment dat

// UPDATE: trebuie pus un else, pentru cand ambele valori ( a[i] si a[j] sunt ambele) pt ca aparent 0 divide pe 0 (wild)

int main()
{
    ifstream fin("eratostene6.in");
    ofstream fout("eratostene6.out");

    int n, a[100001] = {0};
    int count = 0;

    fin >> n;
    for (int i = 1; i <= n; i++)
        fin >> a[i];

    for (int i = 1; i <= n; i++)
        for (int j = 2 * i; j <= n; j = j + i)
            if (a[i] != 0)
            {
                if (a[j] % a[i] == 0)
                    count++;
            }
            else if (a[i] == 0 && a[j] == 0)
                count++;

    fout << count << endl;

    fin.close();
    fout.close();

    return 0;
}