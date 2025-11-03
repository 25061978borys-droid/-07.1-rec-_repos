#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

void Create(int** a, const int rowCount, const int colCount, const int Low,
	const int High, int i = 0, int j = 0);
void Print(int** a, const int rowCount, const int colCount, int i = 0, int j = 0);
void Sort(int** a, const int rowCount, const int colCount, int j = 0);
void Change(int** a, const int row1, const int row2, const int colCount , int i0 = 0, int i1 =0);
void Calc(int** a, const int rowCount, const int colCount, int& S, int& k, int i = 0, int j = 0);

int main()
{
	srand((unsigned)time(NULL));
	int Low = 11;
	int High = 67;
	int rowCount = 7;
	int colCount = 5;

	int** a = new int* [rowCount];
	for (int i = 0; i < rowCount; i++)
		a[i] = new int[colCount];

	Create(a, rowCount, colCount, Low, High);
	Print(a, rowCount, colCount);
	Sort(a, rowCount, colCount);
	Print(a, rowCount, colCount);

	int S = 0;
	int k = 0;
	Calc(a, rowCount, colCount, S, k);
	cout << "S = " << S << endl;
	cout << "k = " << k << endl;

	Print(a, rowCount, colCount);
	for (int i = 0; i < rowCount; i++)
		delete[] a[i];
	delete[] a;
	return 0;
}
void Create(int** a, const int rowCount, const int colCount, const int Low,const int High, int i = 0, int j = 0)
{
	if (i >= rowCount) return;
			a[i][j] = Low + rand() % (High - Low + 1);
			if (j < colCount - 1)
				Create(a, rowCount, colCount, Low, High, i, j + 1);
			else
				Create(a, rowCount, colCount, Low, High, i + 1, 0);
}
void Print(int** a, const int rowCount, const int colCount, int i = 0, int j = 0)
{
	if (i >= rowCount)
	{
		cout << endl;
		return;
	}
	cout << setw(4) << a[i][j];
	if (j < colCount - 1)
		Print(a, rowCount, colCount, i, j + 1);
	else
	{
		cout << endl;
		Print(a, rowCount, colCount, i + 1, 0);
	}
}
// Сортування рядків матриці
void Sort(int** a, const int rowCount, const int colCount, int i0, int i1)
{
	if (i0 >= rowCount - 1) return;
	if (i1 < rowCount - i0 - 1) {
		Sort(a, rowCount, colCount, i0 + 1, 0);
		return;
	}
	if ((a[i1][0] < a[i1 + 1][0])
		||

		(a[i1][0] == a[i1 + 1][0] &&
			a[i1][1] < a[i1 + 1][1])
		||

		(a[i1][0] == a[i1 + 1][0] &&
			a[i1][1] == a[i1 + 1][1] &&
			a[i1][3] < a[i1 + 1][3]))
	{
		Change(a, i1, i1 + 1, colCount);
	}
	Sort(a, rowCount, colCount, i0, i1 + 1);
}
// Обмін рядків місцями
void Change(int** a, const int row1, const int row2, const int colCount, int j)
{
	
	
		if (j >= colCount) return;
	    int	tmp = a[row1][j];
		a[row1][j] = a[row2][j];
		a[row2][j] = tmp;
		
	
}
// Обчислення суми та кількості елементів, які не є парними і кратними 13
void Calc(int** a, const int rowCount, const int colCount, int& S, int& k, int i = 0, int j = 0)
{
	if (i >= rowCount) return;
	if (!(a[i][j] % 2 == 0 && a[i][j] % 13 == 0)) {
		// Не враховуємо цей елемент
			} else
			{
				S += a[i][j];
				k++;
				a[i][j] = 0;
			}

			if (j < colCount - 1)
				Calc(a, rowCount, colCount, S, k, i, j + 1);
			else
				Calc(a, rowCount, colCount, S, k, i + 1, 0);
}
