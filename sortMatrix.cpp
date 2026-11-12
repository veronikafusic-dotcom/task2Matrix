#include <iostream>
#include <iomanip>

using namespace std;

int main() {
// Змінні для розмірів матриці (m - рядки, n - стовпці) та діапазону (x1, x2)
int m, n;
int x1, x2;

// 1. Зчитуємо дані з клавіатури
cout << "Vvedit kilkist rjadkiv (m): ";
cin >> m;
cout << "Vvedit kilkist stovpciv (n): ";
cin >> n;
cout << "Vvedit pochatok diapazonu (x1): ";
cin >> x1;
cout << "Vvedit kinec diapazonu (x2): ";
cin >> x2;

// 2. Створюємо динамічний двовимірний масив через new/delete
int** matrix = new int*[m];
for (int i = 0; i < m; i++) {
    matrix[i] = new int[n];
}

// 3. Заповнюємо масив випадковими числами з діапазону [x1; x2], крім 0
for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        int num = 0;
        // Цикл крутиться, доки випадкове число дорівнює нулю
        while (num == 0) {
            num = x1 + rand() % (x2 - x1 + 1);
        }
        matrix[i][j] = num;
    }
}

// 4. Виводимо початкову матрицю на екран (вирівнюємо за допомогою setw)
cout << "\nPochatkova matrycja:\n";
for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        cout << setw(5) << matrix[i][j];
    }
    cout << endl;
}

// 5. Сортуємо кожен рядок за спаданням (алгоритм сортування бульбашкою)
for (int i = 0; i < m; i++) {
    for (int a = 0; a < n - 1; a++) {
        for (int b = 0; b < n - a - 1; b++) {
            // Якщо лівий елемент менший за правий — міняємо місцями (для спадання)
            if (matrix[i][b] < matrix[i][b + 1]) {
                int temp = matrix[i][b];
                matrix[i][b] = matrix[i][b + 1];
                matrix[i][b + 1] = temp;
            }
        }
    }
}

// 6. Виводимо відсортований масив на екран
cout << "\nVidsortovana matrycja (za spadannjam):\n";
for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        cout << setw(5) << matrix[i][j];
    }
    cout << endl;
}

// 7. Коректно звільняємо виділену пам'ять
for (int i = 0; i < m; i++) {
    delete[] matrix[i]; // Видаляємо кожен окремий рядок
}
delete[] matrix; // Видаляємо масив вказівників

return 0;
}