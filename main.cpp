#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

// Функция 1: площадь треугольника по формуле Герона
double areaTriangle(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0) return -1.0;
    if (a + b <= c || a + c <= b || b + c <= a) return -1.0;
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

// Функция 2: периметр треугольника
double perimeterTriangle(double a, double b, double c) {
    return a + b + c;
}

// Функция 3: проверка существования треугольника
bool isTriangle(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0) return false;
    return (a + b > c) && (a + c > b) && (b + c > a);
}

double readDouble(const char* prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка ввода. Введите число.\n";
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

int main() {
    int choice;
    do {
        cout << "\n=== Меню программы (Вариант 5) ===\n";
        cout << "1 - Площадь треугольника (формула Герона)\n";
        cout << "2 - Периметр треугольника\n";
        cout << "3 - Проверка существования треугольника\n";
        cout << "0 - Выход\n";
        cout << "Выбор: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 3: {
                double a = readDouble("Введите сторону a: ");
                double b = readDouble("Введите сторону b: ");
                double c = readDouble("Введите сторону c: ");
                cout << (isTriangle(a, b, c)
                        ? "Треугольник существует.\n"
                        : "Треугольник не существует.\n");
                break;
            }
            case 2: {
                double a = readDouble("Введите сторону a: ");
                double b = readDouble("Введите сторону b: ");
                double c = readDouble("Введите сторону c: ");
                cout << "Периметр = " << perimeterTriangle(a, b, c) << "\n";
                break;
            }
            case 1: {
                double a = readDouble("Введите сторону a: ");
                double b = readDouble("Введите сторону b: ");
                double c = readDouble("Введите сторону c: ");
                double s = areaTriangle(a, b, c);
                if (s < 0) cout << "Треугольник не существует.\n";
                else       cout << "Площадь = " << s << "\n";
                break;
            }
            case 0:
                cout << "Выход.\n";
                break;
            default:
                cout << "Неверный пункт.\n";
        }
    } while (choice != 0);
    return 0;
}