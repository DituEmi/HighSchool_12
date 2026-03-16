#include <iostream>
using namespace std;

int main()
{
    // doar trebuie calculat 2 * 3^(n-1);

    int n;
    cin >> n;

    int sol[10001] = {0};
    sol[1] = 2; // de fapt, e 2 * 3^0;

    int power3[10001] = {0};
    power3[0] = 1;
    power3[1] = 3;

    for (int i = 2; i <= n; i++)
    {
        power3[i] = (power3[i - 1] * 3) % 123457;
        sol[i] = (2 * power3[i - 1]) % 123457;
    }

    cout << sol[n] % 123457 << '\n';

    // pun tot aici si ceva cu exponentiere rapida

    /*

    */
    return 0;
}