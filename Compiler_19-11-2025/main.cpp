/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <fstream>
using namespace std;
ifstream fin("bac.in");
int i = 1, a[1000005], j = 1, b[100005], ul;

int main()
{
    int m, n;
    bool first = true;
    fin >> m >> n;
    for (int i = 1; i <= m; ++i)
        fin >> a[i];
    for (int j = 1; j <= n; ++j)
        fin >> b[j];
    while (i <= m && j <= n)
        if (a[i] < b[j])
        {
            if (a[i] % 2 != ul % 2 || first)
            {
                cout << a[i] << ' ';
                first = false;
                ul = a[i];
            }

            i++;
        }
        else
        {
            if (b[j] % 2 != ul % 2 || first)
            {
                cout << b[j] << ' ';
                first = false;
                ul = b[j];
            }

            j++;
        }
    while (i <= m)
    {
        if (a[i] % 2 != ul % 2)
        {
            cout << a[i] << ' ';
            ul = a[i];
        }
        i++;
    }

    while (j <= n)
    {
        if (b[j] % 2 != ul % 2)
        {
            cout << b[j] << ' ';
            ul = b[j];
        }
        j++;
    }

    cout << endl;
    fin.close();
    return 0;

    return 0;
}