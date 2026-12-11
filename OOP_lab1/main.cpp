
#include <iostream>
using namespace std;

struct Money
{
    int first;   // Номінал купюри
    int second;  // Кількість купюр

    // Метод ініціалізації
    bool Init(int nominal, int count)
    {
        if (nominal != 1 && nominal != 2 &&
            nominal != 5 && nominal != 10 &&
            nominal != 20 && nominal != 50 &&
            nominal != 100 && nominal != 500 &&
            nominal != 1000)
        {
            return false;
        }

        if (count <= 0)
        {
            return false;
        }

        first = nominal;
        second = count;

        return true;
    }

    // Метод введення даних
    void Read()
    {
        int nominal, count;

        do
        {
            cout << "Enter banknote denomination: ";
            cin >> nominal;

            cout << "Enter number of banknotes: ";
            cin >> count;

            if (!Init(nominal, count))
            {
                cout << "Error! Incorrect input. Try again.\n";
            }

        } while (!Init(nominal, count));
    }

    // Метод виведення даних
    void Display()
    {
        cout << "\nBanknote denomination: " << first << " UAH";
        cout << "\nNumber of banknotes: " << second;
        cout << "\nTotal amount: " << summa() << " UAH\n";
    }

    // Метод обчислення грошової суми
    int summa()
    {
        return first * second;
    }
};

int main()
{
    Money money;

    money.Read();

    money.Display();

    return 0;
}
