#include <iostream>
using namespace std;

int main()
{
    int n, k;

    cin >> n >> k;
    long long int mod[100001] = {0};
    long long int sum[100001] = {0};

    for (int i = 2; i <= n; i++)
    {
        if (i <= k + 1)
        {
            // toate modurile de a ajunge pe treapta `i` in acest caz sunt toate modurile de la treapta `2` pana la
            // treapta `i-1` LA CARE se adauga 1 pentru saltul direct
            mod[i] = (sum[i - 1] + 1) % 9001; // teoretic ar trebui facut un sum[i-1] - sum[2-1], dar sum[1] = 0 si nu l am mai scris
        }
        else
        {
            // toate modurile de a ajunge pe treapta `i` in acest caz sunt:
            // toate modurile de la treapta `i-k` (prima de unde pot face saltul direct) pana la treapta `i-1`
            mod[i] = ((sum[i - 1] - sum[i - k - 1]) % 9001 + 9001) % 9001;
            // folosesc diferenta `sum[i-1] - sum[i-k-1] pentru ca asa functioneaza sumele partiale
            // fac totul mod 9001, chiar cu riscul sa dea ceva negativ ( modulo e si negativ in info)
            // ca sa ma asigur ca numarul de modalitati de a ajunge pe o treapa e pozitiv, pot aduna 9001 si face iar modulo 9001
            // (aceeasi chestie cum -2 devine 4 in Z6), ceva negativ + 9001 TOTUL %9001 da o valoare din Z9001
        }

        // acum trebuie actualizata suma partiala curenta
        sum[i] = (sum[i - 1] + mod[i]) % 9001;
    }
    /*
    for (int i = 1; i <= n; i++)
        cout << "Treapta " << i << ": " << mod[i] << endl;

        debugging ul meu
    */

    cout << mod[n] % 9001 << endl;

    return 0;
}
