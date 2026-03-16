#include <iostream>
using namespace std;

int n;
int cnt = 0;
int v[11] = {0};

// 1 --> pisica
// 2 --> caine

const int MOD = 1000000007;
// ca sa rezolv task-ul cu modulo ce zic ei, dar nu conteaza ca oricum depaseste limita de timp

bool valid(int k)
{
    if (k >= 3 && v[k - 2] == 2 && v[k - 1] == 1 && v[k] == 2)
        return false;

    return true;
}

void afisare()
{
    for (int i = 1; i <= n; i++)
        if (v[i] == 1)
            cout << 'P';
        else
            cout << 'C';

    cout << endl;
}
void BT(int k)
{
    if (k == n)
    {
        if (valid(k) == true)
        {
            cnt = (cnt + 1) % MOD;
            // afisare();
            return;
        }
        else
            return;
    }

    else
    {
        for (int i = 1; i <= 2; i++)
        {
            v[k] = i;
            if (valid(k) == true)
                BT(k + 1);
        }
    }
}
int main()
{
    cin >> n;

    v[1] = 2;
    v[n] = 1;

    BT(2);
    cout << cnt << endl;

    return 0;
}