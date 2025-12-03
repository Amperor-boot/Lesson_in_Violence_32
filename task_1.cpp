#include "header.h"

using namespace std;

class Calculator
{
public:
	double num1, num2;

	Calculator(double num1, double num2)
	{
		this->num1 = num1;
		this->num2 = num2;
	}

	double add()
	{
		return num1 + num2;
	}

	double multiply()
	{
		return num1 * num2;
	}

	double subtract_1_2()
	{
		return num1 - num2;
	}

	double subtract_2_1()
	{
		return num2 - num1;
	}

	double divide_1_2()
	{
		return num1 / num2;
	}

	double divide_2_1()
	{
		return num2 / num1;
	}

	bool set_num1()
	{
		return(num1 != 0) ? true : false;
	}

	bool set_num2()
	{
		return(num2 != 0) ? true : false;
	}
};

void task_1()
{
	Calculator my(0, 0);

	do
	{
		cout << "Enter the 1st number 4 arithmetic operations:\t";
		cin >> my.num1;
		cout << "Enter the 2nd number 4 arithmetic operations:\t";
		cin >> my.num2;

		if (my.set_num1() && my.set_num2())
		{
			cout << "num1 + num2 = " << my.add() << endl;
			cout << "num1 * num2 = " << my.multiply() << endl;
			cout << "num1 - num2 = " << my.subtract_1_2() << endl;
			cout << "num2 - num1 = " << my.subtract_2_1() << endl;
			cout << "num1 / num2 = " << my.divide_1_2() << endl;
			cout << "num2 / num1 = " << my.divide_2_1() << endl;
		}
		else
			cout << "You've entered the wrong values. Try again." << endl;
	} while (my.num1 == 0 || my.num2 == 0);
}