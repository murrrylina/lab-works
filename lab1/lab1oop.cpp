#include <iostream>
#include <clocale>
using namespace std;
int main() {
	setlocale(LC_ALL, "Russian");
	double* arr = new double[10];
	for (int i = 0; i < 10; i++) {
		arr[i] = 1.5 * (i + 1);
	}
	cout << "массив" << endl;
	for (int i = 0; i < 10; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
	cout << "адрес начала массива = " << (void*)arr << endl;
	for (int i = 0; i < 10; i++) {
		long long distante = (char*)&arr[i] - (char*)arr; //& - адрес текущей ячейки char  чтобы считал расстояние в байтах а не в штуках элементов
		cout << "адрес" << "  " << (void*)&arr[i] << "  расстояние = " << distante << " Байт" << endl;
	}
	delete[] arr;
	arr = nullptr;
	return 0;
}