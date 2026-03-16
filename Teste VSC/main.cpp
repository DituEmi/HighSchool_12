#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char s[100];
    int i;
    strcpy(s, " Testinformatica ");
    for (i = 0; i < strlen(s) - 1; i++)
        if (strchr(" AutomaticasiCalculatoare ", s[i + 1]))
            strcpy(s + i, s + i + 1);
    cout << s;

    cout << endl;
    return 0;
}