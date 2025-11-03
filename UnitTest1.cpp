#include "pch.h"
#include "CppUnitTest.h"
#include "../Project1/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int** a;
			const int rowCount = 7;
			const int colCount = 5;
			a = new int* [rowCount];
			for (int i = 0; i < rowCount; i++)
				a[i] = new int[colCount];
			int b[7][5] = { { 22,  50,  20,  35,  35 },
							{ 20,  57,  12,  62,  42 },
							{ 61 , 38,  17 , 60,  33 },
							{54,  46, 35 , 17,  36 },
							{27,  24,  27,  12,  58 } };
			for (int i = 0; i < rowCount; i++)
				for (int j = 0; j < colCount; j++)
					a[i][j] = b[i][j];
			Sort(a, rowCount, colCount);
			int c[7][5] = { {  56,  53,  13,  56,  55 },
			{ 55,  18,  41,  36,  67 },
			{ 35,  59,  60,  23,  22 },
			{ 33, 46,  65,  44,  16 },
			{ 32,  51,  20,  65,  53 },
			{ 18,  13,  11,  50,  21},
			{ 13,  64,  67,  22,  66 } };
			for (int i = 0; i < rowCount; i++)
				for (int j = 0; j < colCount; j++)
					Assert::AreEqual(c[i][j], a[i][j]);
			for (int i = 0; i < rowCount; i++)
				delete[] a[i];
			delete[] a;

		}
	};
}
