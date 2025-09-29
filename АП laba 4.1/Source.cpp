#include <iostream> 
#include <cmath> 
using namespace std;
int main()
{
	
	
		int k, N, i;
	double S;
	cout << "k = "; cin >> k;
	cout << "N = "; cin >> N;
	S = 0;
	i = 1;
	while (i <= N)
	{
		S += (1 / i) + sqrt (1 + (pow (sin(i), 2)) * i);
		i++;
	}
	cout << S << endl;
	S = 0;
	i = 1;
	do {
		S += (1 / i) + sqrt(1 + (pow(sin(i), 2)) * i);
		i++;
	} while (i <= N);
	cout << S << endl;

	S = 0;
	for (i = 1; i <= N; i++)
	{
		S += (1 / i) + sqrt(1 + (pow(sin(i), 2)) * i);
	}
	cout << S << endl;

	S = 0;
	for (i = N; i >= 1; i--)
	{
		S += (1 / i) + sqrt(1 + (pow(sin(i), 2)) * i);
	}
	cout << S << endl;

	return 0;
}