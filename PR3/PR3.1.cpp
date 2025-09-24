// Lab_03_1.cpp
// < Микуляк Іван Романович >
// Лабораторна робота № 3.1
// Розгалуження, задане формулою: функція однієї змінної.
// Варіант 18


#include <iostream>
#include <cmath>
using namespace std;

int main() {

	double x;
	double y;


	cout << "Enter x: ";

	cin >> x;

	{

		if (x <= -1) {
			y = 13.5 - 2 * x - exp(0.4 + x);
		}

		if (x > -1 && x < 1) {
			y = 13.5 - 2 * x - 1 - pow(sin(x), 2);
		}

		if (x >= 1) {
			y = 13.5 - 2 * x - (cos(x) / (1 + (sin(x)*(sin(x)))));
		
		}

		cout << "y = " << y << endl;

	}



	{
		if (x <= -1) {
			y = 13.5 - 2 * x - exp(0.4 + x);

		}
		else if (x > -1 && x < 1)
			y = 13.5 - 2 * x - 1 - pow(sin(x), 2);

		else
			y = 13.5 - 2 * x - (cos(x) / (1 + (sin(x) * (sin(x)))));
		
		cout << "y = " << y << endl;
	}

	return 0;
}


