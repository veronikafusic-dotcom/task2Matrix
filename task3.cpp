#include <iostream>
#include <string>

using namespace std;

// --- Прототипи функцій (як вимагається в умові) ---
void showMenu();
long long getFibonacci(int n);
int sumOfDigits(int n);
bool checkPalindrome(string str, int start, int end);
double power(double base, int exponent = 2); // параметр за замовчуванням = 2
long long power(int base, int exponent);     // перевантаження функції


int main() {
    setlocale(LC_ALL, "Ukrainian");
    int choice = 0;

    do {
        cout << "\n=== МЕНЮ ===" << endl;
        cout << "1. Числа Фібоначчі" << endl;
        cout << "2. Рекурсивні функції (сума цифр, паліндром, степінь)" << endl;
        cout << "0. Вихід" << endl;
        cout << "Ваш вибір: ";
        cin >> choice;

        if (choice == 1) {
            int n;
            cout << "Введіть номер числа Фібоначчі: ";
            cin >> n;
            cout << "Результат: " << getFibonacci(n) << endl;
        } 
        else if (choice == 2) {
            // Сума цифр
            int num;
            cout << "Введіть число для суми цифр: ";
            cin >> num;
            cout << "Сума цифр: " << sumOfDigits(num) << endl;

            // Паліндром
            string s;
            cout << "Введіть слово для перевірки на паліндром: ";
            cin >> s;
            if (checkPalindrome(s, 0, s.length() - 1)) {
                cout << "Це паліндром!\n";
            } else {
                cout << "Це не паліндром.\n";
            }

            // Степінь (демонстрація параметра за замовчуванням)
            double b;
            cout << "Введіть число для степеня (float): ";
            cin >> b;
            // Викликаємо функцію з одним аргументом — спрацює степінь за замовчуванням (2)
            cout << "Квадрат числа (параметр за замовчуванням): " << power(b) << endl;
        }
    } while (choice != 0);

    cout << "Програму завершено." << endl;
    return 0;
}


// --- 1. Числа Фібоначчі (проста рекурсія) ---
long long getFibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    return getFibonacci(n - 1) + getFibonacci(n - 2);
}


// --- 2А. Сума цифр числа ---
int sumOfDigits(int n) {
    if (n < 0) n = -n; // на випадок мінуса
    if (n == 0) return 0;
    return (n % 10) + sumOfDigits(n / 10);
}


// --- 2Б. Перевірка на паліндром рекурсивно ---
bool checkPalindrome(string str, int start, int end) {
    if (start >= end) return true;
    if (str[start] != str[end]) return false;
    return checkPalindrome(str, start + 1, end - 1);
}


// --- 2В. Перевантаження функції power (для double з параметром за замовчуванням) ---
double power(double base, int exponent) {
    double result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

// Перевантажена версія для цілих чисел
long long power(int base, int exponent) {
    long long result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}