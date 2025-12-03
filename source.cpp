#include "header.h"

using namespace std;

int main(int argc, char** argv)
{
    // Including cyrillic layout to this console application
    setlocale(LC_CTYPE, "RU");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    uint16_t chosen;

    do
    {
        cout << "Выберите задание для проверки (1 - 2):\t";
        cin >> chosen;
        switch (chosen)
        {
        case 1:
            task_1();
            break;

        case 2:
            task_2();
            break;
        }
    } while (chosen > 0 && chosen < 3);

    return 0;
}