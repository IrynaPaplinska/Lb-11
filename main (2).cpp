#include <iostream>
#include <list>
#include <iomanip>

using namespace std;

// Функція для виведення елементів двозв'язного списку
void printList(const list<double>& lst) {
    for (double val : lst) {
        cout << val << "  ";
    }
    cout << endl;
}

int main() {
    // Формуємо двозв'язний список дійсних чисел (double)
    list<double> numbers = { 12.5, 20.0, -4.5, 20.0, 8.2, -11.0, 20.0, 3.0 };

    cout << "Початковий список: ";
    printList(numbers);

    // 1. Пошук першого від'ємного елемента
    bool hasNegative = false;
    double firstNegative = 0.0;

    for (double val : numbers) {
        if (val < 0.0) {
            firstNegative = val;
            hasNegative = true;
            break; // Зупиняємось на першому від'ємному елементі
        }
    }

    // 2. Вставка копії першого від'ємного елемента перед кожним 20
    if (hasNegative) {
        cout << "Перший від'ємний елемент: " << firstNegative << endl;

        for (auto it = numbers.begin(); it != numbers.end(); ++it) {
            if (*it == 20.0) {
                // Вставляємо копію перед поточним елементом (який дорівнює 20)
                numbers.insert(it, firstNegative);
            }
        }
    } else {
        cout << "Від'ємних елементів у списку немає. Вставка не виконувалась." << endl;
    }

    cout << "Список після обробки: ";
    printList(numbers);

    return 0;
}