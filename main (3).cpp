#include <iostream>
#include <list>
#include <string>
#include <iomanip>

using namespace std;

// Структура Apartment згідно з варіантом 11
struct Apartment {
    string district; // Район
    int rooms;       // Кількість кімнат
    double area;     // Площа (м²)
    double price;    // Вартість ($)
};

// Функція для виведення всіх квартир у читабельному вигляді
void printApartments(const list<Apartment>& apartments, const string& title) {
    cout << "\n--- " << title << " ---\n";
    if (apartments.empty()) {
        cout << "Список порожній.\n";
        return;
    }

    cout << left << setw(18) << "Район"
         << setw(10) << "Кімнат"
         << setw(14) << "Площа (м2)"
         << setw(15) << "Вартість ($)" << endl;
    cout << string(57, '-') << endl;

    for (const auto& ap : apartments) {
        cout << left << setw(18) << ap.district
             << setw(10) << ap.rooms
             << setw(14) << fixed << setprecision(1) << ap.area
             << setw(15) << fixed << setprecision(2) << ap.price << endl;
    }
}

int main() {
    // Формуємо двозв'язний список з 5 початкових тестових записів
    list<Apartment> apartments = {
        {"Центр",     3, 74.5, 95000.0},
        {"Поділля",   1, 31.2, 42000.0},
        {"Вишенька",  2, 54.0, 63000.0},
        {"Замостя",   3, 82.0, 88000.0},
        {"Слов'янка", 2, 29.8, 39500.0}
    };

    // 1. Виведення всіх початкових записів
    printApartments(apartments, "1. Початковий список квартир");

    // 2. Додавання запису на початок (push_front) і в кінець (push_back)
    apartments.push_front({"Київська",  3, 68.4, 79000.0});
    printApartments(apartments, "2а. Після додавання на початок (push_front)");

    apartments.push_back({"Академічний", 1, 33.5, 45000.0});
    printApartments(apartments, "2б. Після додавання в кінець (push_back)");

    // 3. Фільтрація та виведення записів за критерієм: трикімнатні (rooms == 3)
    cout << "\n--- 3. Трикімнатні квартири (rooms == 3) ---\n";
    cout << left << setw(18) << "Район"
         << setw(10) << "Кімнат"
         << setw(14) << "Площа (м2)"
         << setw(15) << "Вартість ($)" << endl;
    cout << string(57, '-') << endl;

    for (const auto& ap : apartments) {
        if (ap.rooms == 3) {
            cout << left << setw(18) << ap.district
                 << setw(10) << ap.rooms
                 << setw(14) << fixed << setprecision(1) << ap.area
                 << setw(15) << fixed << setprecision(2) << ap.price << endl;
        }
    }

    // 4. Видалення за умовою (remove_if): площа < 35 м²
    apartments.remove_if([](const Apartment& ap) {
        return ap.area < 35.0;
    });
    printApartments(apartments, "4. Список після видалення квартир площею < 35 м2");

    // 5. Сортування за вартістю зростанням методом sort()
    apartments.sort([](const Apartment& a, const Apartment& b) {
        return a.price < b.price;
    });
    printApartments(apartments, "5. Список, відсортований за вартістю зростанням");

    return 0;
}