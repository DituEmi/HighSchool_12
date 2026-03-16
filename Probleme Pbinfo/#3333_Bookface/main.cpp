#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // citit fisiere
    ifstream fin("bookface.in");
    ofstream fout("bookface.out");

    // variabile
    int n;
    long long int a;
    //"a" TREBUIE sa fie long long int, pentru ca daca e prim (49.999)
    // a^2 depaseste int si face crapa programul
    long long int d = 2, pprod = 1;
    long long int suma = 1;

    // parcurs cele n numere
    fin >> n;
    for (int i = 0; i < n; i++)
    {
        fin >> a;
        d = 2;
        pprod = 1;
        suma = 1;

        // pentru fiecare a, se face descompunerea in factori primi
        while (d * d <= a)
        {
            pprod = 1;
            if (a % d == 0) // facem toti pasii DOAR daca se divide; daca nu, pur si simplu trecem peste
            {
                while (a % d == 0)
                {
                    a = a / d;
                    pprod = pprod * d;
                }
                // dupa ce am gasit puterea maxima, facem suma divizorilor care contin "d"

                // ridicam la a 2a d^p, pentru ca avem a^2
                pprod = pprod * pprod;

                // facem d^(2p+1), pentru formula de suma termenilor din progresie geometrice
                pprod = pprod * d;

                // inmultim la suma totala pentru un a, suma divizorilor
                // care au in componenta lor pe d la orice putere
                suma = suma * (pprod - 1) / (d - 1);
            }

            // varianta optimizata
            if (d == 2)
                d++;
            else
                d = d + 2;
        }
        if (a > 1) // am ajuns la sqrt(a), dar nu am gasit nici un termen, deci a e prim
            suma = suma * (a * a + a + 1);

        // dupa ce am terminat cu suma, trebuie afisara in fisier
        fout << suma << endl;
    }

    fin.close();
    fout.close();
    return 0;
}