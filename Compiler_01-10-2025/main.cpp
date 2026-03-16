#include <iostream>

using namespace std;

int transformareBaza10(int b, int n)
{
	int aux = n;
	int nrcif = 0;
	int numar = 0;

	// stabilim nr de cifre;
	while (aux != 0)
	{
		aux = aux / 10;
		nrcif++;
	}
	int p = 1;
	for (int i = 0; i < nrcif; i++)
	{
		numar = numar + p * (n % 10);

		n = n / 10;
		p = p * b;
	}
	return numar;
}
int main()
{
	int b, n;
	cin >> b >> n;
	cout << transformareBaza10(b, n) << endl;

	return 0;
}