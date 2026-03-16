#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream fin("no_pals.in");
    ofstream fout("no_pals.out");

    int n;
    fin >> n;

    int putere10[100001] = {0};
    putere10[0] = 1;
    putere10[1] = 10;

    int no_pals[100001] = {0};
    // care e modu de a calcula: palindroame depind doar de 1/2 din cele `i` cifre

    // daca i=2k, atunci depind doar de `k` cifre - 9 variante pentru prima cifra( trebuie sa fie diferita de 0 )
    // si 10 variante pentru restu `k-1` cifre, deci per total 9 * 10^(2k/2 - 1) = 9*10^(k-1)

    // daca i=2k+1, atunci depind tot de `k` cifre, DAR cifra din mijloc poate fi orice, deci se mai inmultueste cu un `10`
    // 9 variante pentru prima cifra, 10 pentru `k-1` cifre, inca 10 --> 9*10^( (2k+1/2 -1) * 10 = 9*10^(k-1+1) = 9*10^(k)

    // generalizand, am putea spune 9 * 10^( (i-1) /2 ) palindroame cu `i` cifre
    // apoi mai trebuie doar scazdut din numerele cu `i` cifre ( 9 * 10^(i-1) ) acest numarul de palindroame
    // totul calculat % 666013 ca face overflow super repede (10^10 deja face overflow cred )

    for (int i = 2; i <= n; i++)
    {
        putere10[i] = (putere10[i - 1] * 10) % 666013; // aici doar calculam puterea

        // acum calculam numarul de numere cu `i` cifre ( 9 * 10^(i-1), adica puterea de mai sus)
        int total = (9 * putere10[i - 1]) % 666013;

        int palindroame = (9 * putere10[(i - 1) / 2]) % 666013;

        no_pals[i] = (total - palindroame + 666013) % 666013;
    }

    for (int i = 1; i <= n; i++)
        fout << no_pals[i] << '\n';

    fin.close();
    fout.close();
    return 0;
}