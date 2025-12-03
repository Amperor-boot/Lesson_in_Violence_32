#include "header.h"

using namespace std;

class Counter
{
private:
	short value = 0;

public:
	void increase()
	{
		this->value++;
	}

	void decrease()
	{
		this->value--;
	}

	void set_initial_value(short assigned)
	{
		this->value = assigned;
	}

	void show()
	{
		cout << "The current meter reading is " << this->value << endl;
	}
};

void task_2()
{
	Counter my;
	char chosen;

	cout << "Do you wanna specify the counter initial value (y/n)?:\t";
	cin >> chosen;
	if (chosen == 'y')
	{
		short new_value;
		cout << "Enter the counter initial value:\t";
		cin >> new_value;
		my.set_initial_value(new_value);
	}

	do
	{
		cout << "Enter the command (+/-/=/x):\t";
		cin >> chosen;
		switch (chosen)
		{
		case '+':
			my.increase();
			break;

		case '-':
			my.decrease();
			break;

		case '=':
			my.show();
			break;
		}
	} while (chosen != 'x');

	cout << "Good Bye!" << endl;
}