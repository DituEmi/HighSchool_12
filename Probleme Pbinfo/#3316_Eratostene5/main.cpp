#include <fstream>
using namespace std;
// ca abordare, ma gandesc sa fac un Sieve clasic, care sa mi marcheze numerele prime pana la 1.000.000
// apoi, sa citesc pe rand, cate un `x`, si sa creez 2 vectori: factor[] si putere[], care sa ocupe ceva de genu 75.000 de int uri
// pentru fiecare x, in numarul corespunzator al factorului prim pe care il iau din array ul facut cu Sieve, sa incrementez valoarea si puterea, dar pare ca ar dura prea mult dpdv timp

// ok, am verificat si pe chatgpt si nu vad alta solutie, is fericit ca am gandit o eu
// fac un sieve, dar care nu marcheaza boolean daca e prim sau nu, ci retine in a[i] = 0 daca i-prim sau a[i] = x, unde x e cel mai mic factor prim

int a[1000000] = {0};
int exponenti[1000000] = {0}; // aici, exponenti[i] este exponentul lui i in descompunerea in factori primi a unui `x`; pp ca i e prim
// PS: e safe cu un milion, nu trebuie luat 1 milion + 1, pt ca 1 milion nu e prim; sper ca nu face overflow

void Sieve(int n)
{
    a[0] = 0;
    a[1] = 1;
    for (int i = 2; i <= n; i++)
        if (a[i] == 0)
            for (int j = i; j <= n; j = j + i)
                if (a[j] == 0)
                    a[j] = i; // SUPER IMPORTANT: am incercat sa fa ceva cu j = i*i, dar 1. face overflow pt numere mare si ocupa spatiu sa fac cast la ll
                              // 2. e mult mai usor sa fac asa direct si ma asigur ca e marcat a[i] = i pt numere prime
}

int main()
{
    ifstream fin("eratostene5.in");
    ofstream fout("eratostene5.out");

    Sieve(999999); // AM UITAT SA APELEZ FUNCTIA FML
    int n;
    fin >> n;

    for (int i = 0; i < n; i++)
    {
        int x;
        fin >> x;

        if (x > 1)
        {
            while (x > 1)
            {
                int d = a[x]; // luam cel mai MARE factor prim din fiecare `x`, si il imparitm pe `x` atat timp cat se divide la `d`, ca sa aflam puterea
                while (x % d == 0)
                {
                    x = x / d;
                    exponenti[d]++; // incrementez puterea direct in vector
                }
            }
        }
    }
    for (int i = 0; i < 1000000; i++)
        if (exponenti[i] != 0)
            fout << i << ' ' << exponenti[i] << '\n';

    fin.close();
    fout.close();
    return 0;
}