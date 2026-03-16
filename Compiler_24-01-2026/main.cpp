#include <iostream>
#include <fstream>
// codul asta rezolva Subiectul 3, Problema 3 din bac(3).pdf de pe Drive ul meu;
// tema primita pe data de 21/01/2026
using namespace std;

int main()
{
    // vectori de frecventa pentu EXPONENTII puterilor lui 3;
    // folosind astia, pot afisa suma in ordine crescatoare usor; in plus, nu trebuie retinut un sir prea mare
    int frecv_exp[11] = {0};
    int frecv_exp_max[11] = {0};

    // 2 booleane: `gasit` pentru NU EXISTA, `secv` ca sa vad daca am inceput o secventa sau nu, pt eficienta
    bool gasit = false, secv = false;

    //`l` si `lmax` e clar pentru ce sunt; `sum` si `sum_max` sunt ca sa imi dau seama ce secventa aleg din 2 secvente cu aceeasi lungime
    int sum = 0, sum_max = 0, l = 0, lmax = 0;

    //`exp` e pentru a updata rapid in `frecv_ex[]` -  fara asta, ar trebuie niste foruri in plus;
    // complexitatea per total ar fi tot un O(121*n) = O(n), dar e de bun simt asa
    int exp = 0; // nu conteaza cu ce e initializat, e suprascris mereu

    // fisiere de input
    ifstream fin("date.txt");
    int x;
    while (fin >> x)
    {
        // de fiecare data cand gasesc un element de forma 3^k, trebuie:
        //  --> marcat inceput de secventa( secv = true, nu e problema daca era deja inceputa )
        //  --> incrementata lungimea secventei curente ( l++ )
        //  --> marita suma secventei curente ( sum = sum + x / sum = sum + aux )
        //  --> tinut cont de exponentul noului element( frecv_ex[0]++ / frecv_exp[exp]++ )
        if (x == 1)
        {
            // daca x==1, instructiunile de mai sus sunt mai simple
            secv = true;
            l++;
            sum = sum + x;
            frecv_exp[0]++;
        }
        else if (x % 3 == 0)
        {
            int aux = x;
            exp = 0;
            while (x % 3 == 0)
            {
                x = x / 3;
                exp++;
            }
            if (x == 1)
            {
                secv = true;
                l++;
                sum = sum + aux;
                frecv_exp[exp]++;
            }
        }
        // daca nu s-a intrat pe celelalte ramuri, inseamna ca s-a terminat elementul nou citit nu e bun
        // DOAR daca ERA INCEPUTA o secventa, trebuie facute niste chestii, daca nu, doar se trece mai departe
        else if (secv == true)
        {
            if (l > lmax)
            {
                // cout << "S-a intrat pe cazul asta";
                // daca secventa abia terminata e mai lunga decat cea mai mare secventa de pana atunci, updatam toate atributele `_max`
                lmax = l;
                sum_max = sum;
                for (int i = 0; i < 11; i++)
                    frecv_exp_max[i] = frecv_exp[i];

                // also, marcam ca nu suntem pe cazul NU EXISTA
                gasit = true;
            }
            // sa nu intre pe cazu in care l=0 si sa updateze eronat;
            // teoretic nu are cum, ca ar trebui `secv == true` ca sa fi ajuns pana aici, dar o pun dintr un exces de siguranta
            else if (l == lmax && l != 0)
            {
                if (sum > sum_max)
                {
                    lmax = l;
                    sum_max = sum;
                    for (int i = 0; i < 11; i++)
                        frecv_exp_max[i] = frecv_exp[i];
                }
            }
            // dupa ce s-a terminat o secventa, trebuie resetate `l`, `sum` si `secv`, alaturi de vectorul `frecv_exp`
            l = 0;
            sum = 0;
            secv = false;
            for (int i = 0; i < 11; i++)
                frecv_exp[i] = 0;
        }
    }

    // dupa ce s-a terminat codul, mai trebuie facute toate check-urile o data
    if (secv == true)
    {
        // cout << "S-a intrat pe cazul asta";
        if (l > lmax)
        {
            // daca secventa abia terminata e mai lunga decat cea mai mare secventa de pana atunci, updatam toate atributele `_max`
            lmax = l;
            sum_max = sum;
            for (int i = 0; i < 11; i++)
                frecv_exp_max[i] = frecv_exp[i];

            // also, marcam ca nu suntem pe cazul NU EXISTA
            gasit = true;
        }
        // sa nu intre pe cazu in care l=0 si sa updateze eronat;
        // teoretic nu are cum, ca ar trebui `secv == true` ca sa fi ajuns pana aici, dar o pun dintr un exces de siguranta
        else if (l == lmax && l != 0)
        {
            if (sum > sum_max)
            {
                lmax = l;
                sum_max = sum;
                for (int i = 0; i < 11; i++)
                    frecv_exp_max[i] = frecv_exp[i];
            }
        }
        // dupa ce s-a terminat o secventa, trebuie resetate `l`, `sum` si `secv`, alaturi de vectorul `frecv_exp`
        l = 0;
        sum = 0;
        secv = false;
        for (int i = 0; i < 11; i++)
            frecv_exp[i] = 0;
    }

    // teoretic, acum avem secventa maxima / cazul NU EXISTA - vedem ce tratam

    if (gasit == false)
        cout << "NU EXISTA";
    else
    {
        x = 1;
        for (int i = 0; i < frecv_exp_max[0]; i++) // tratez separat cazul pentru 3^0
            cout << x << ' ';

        for (int i = 1; i < 11; i++) // acum fac cazurile pentru 3^i
        {
            x = x * 3; // la fiecare intrare in for, trebuie marita valoarea lui `x=3^i` (intra cu x=1)
            for (int j = 0; j < frecv_exp_max[i]; j++)
                cout << x << ' ';
        }
    }

    cout << endl;
    fin.close();
    return 0;
}