#include <iostream>

using namespace std;

void createArray(int* a, int size);
void print(int* a, int size);
int max(int* a, int size);
int min(int* a, int size);
double avarage(int a, int b);

int main()
{
	srand(time(nullptr));
	const int n = 5;
	int a[n];
	createArray(a, n);
	print(a, n);
	cout << "Max element: " << max(a, n) << endl;
	cout << "Min element: " << min(a, n) << endl;
	cout << "Avarage of max and min: " << avarage(max(a, n), min(a, n)) << endl;
	return 0;
}

void createArray(int* a, int size)
{
	for (int i = 0; i < size; i++)
		a[i] = rand() % 11;
}

void print(int* a, int size)
{
	for (int i = 0; i < size; i++)
		cout << a[i] << " ";
	cout << endl;
}

int max(int* a, int size)
{
	int i_max = 0;
	for (int i = 1; i < size; i++)
	{
		if (a[i] > a[i_max])
			i_max = i;
	}
	return a[i_max];
}

int min(int* a, int size)
{
	int i_min = 0;
	for (int i = 1; i < size; i++)
	{
		if (a[i] < a[i_min])
			i_min = i;
	}
	return a[i_min];
}

double avarage(int a, int b)
{
	return (a + b) / 2.0;
}