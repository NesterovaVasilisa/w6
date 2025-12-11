#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int sum = 0;
    int count = 0;
    int num;

    while (true) {
        cout << "Введите число: ";
        cin >> num;
        if (num == 0) {
            break;
        }
        sum += num;
        count++;
    }

    if (count > 0) {
        double average = static_cast<double>(sum) / count;
        cout << "Среднее арифметическое: " << average << endl;
    }
    else {
        cout << "Не введено ни одного числа." << endl;
    }

    return 0;
}
