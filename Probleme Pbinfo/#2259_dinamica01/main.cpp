#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    long long int pare[100001] = {0};
    long long int impare[100001] = {0};

    impare[1] = 5;
    pare[1] = 4;

    // sa explic putin
    // exista 2 cazuri: cand prima cifra e para, sau cand e impara
    // apoi, construind numarul, daca ultima cifra e para, avem 5 optiuni de pus cifre impare
    // daca ultima cifra e impara, avem 4 optiuni de a adauga cifra pare
    // deci numarul de numere A(i) se obtine inmultind numarul de numere A(i-1), dar ramificat, pe paritati
    // la final, trebuie adaugate cele 2

    for (int i = 2; i <= n; i++)
    {
        impare[i] = (pare[i - 1] * 5) % 30103;
        pare[i] = (impare[i - 1] * 4) % 30103;
    }

    cout << (pare[n] + impare[n]) % 30103;
    cout << endl;

    return 0;
}