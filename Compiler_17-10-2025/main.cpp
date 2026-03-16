#include <iostream>
using namespace std;

int main()
{
    int m, n, k, a[20][20] = {0};

    cin >> m >> n >> k;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    bool valid = true;
    for (int i = 0; i < m; i++)
    {
        if (i != (k - 1))
        {
            valid = true;
            for (int j = 0; j < n; j++)
                if (a[i][j] == a[k - 1][j])
                {
                    valid = false;
                    break;
                }
        }
        if (valid == true)
            break;
    }

    if (valid == true)
        cout << "DA";
    else
        cout << "NU";

    cout << endl;
    return 0;
}