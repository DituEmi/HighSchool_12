#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int NrPasi[1000001] = {0};

    // sa explic putin
    // vom tine in NrPasi[i]  numarul minim de pasi pentru a ajunge din `1` in `i`
    // practic, ORIUNDE putem ajunge facand +1 de `i` ori, dar se poate ajunge mai repede daca la un moment dat se face *2 sau *3
    // deci, pentru fiecare `i`, trebuie sa vedem se poate ajunge cu *2 ( i%2 == 0) si daca e mai bun decat daca facem +1
    //+ sa vedem daca se poate ajunge cu *3 (i%3 == 0) si daca e mai bun decat daca facem +1 sau *2

    // initial as fi zis ca e mereu mai bine sa impartim cand putem la 3, daca nu la 2, si daca nu e divizibil cu niciuna sa facem -1 (pornind de la `n`)
    // dar un contraexemplu e 10: pe algoritmul descris ^, 10 --> 5 --> 4 --> 2 --> 1 (4 pasi)
    // dar optim cu algoritmul ↓: NrPasi[10] = 3, pt ca drumul optim e 10 --> 9 --> 3 --> 1 (3 pasi)

    for (int i = 2; i <= n; i++)
    {
        int optim = NrPasi[i - 1]; // in cel mai rau caz, cel mai bun drum e doar NrPasi anterior +1

        if (i % 2 == 0 && NrPasi[i / 2] < optim)
            optim = NrPasi[i / 2];
        if (i % 3 == 0 && NrPasi[i / 3] < optim)
            optim = NrPasi[i / 3];

        NrPasi[i] = optim + 1;
    }

    cout << NrPasi[n] << endl;
}