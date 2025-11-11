#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>
using namespace std;

//завдання 1
void task1_tabulate() {
    while (true) {
        cout << "Завдання 1\n";
        cout << "Табулювання: y = 2 * arctg(x) на iнтервалi [0; 2]\n";

        const double a = 0.0, b = 2.0;
        int N;
        cout << "Введiть N (кiлькiсть подiлiв): ";
        cin >> N;

        if (!cin || N <= 0) {
            cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nПомилка: N має бути додатнiм цiлим. Спробуйте ще раз.\n\n";
            continue;
        }

        double h = (b - a) / N;

        cout << fixed << setprecision(6);
        cout << "\nКрок h = " << h << "\n";
        cout << "Таблиця значень:\n";
        cout << setw(12) << "x" << setw(18) << "y = 2*arctg(x)\n";

        for (double x = a; x <= b + h/2; x += h) {
            double y = 2.0 * atan(x);
            cout << setw(12) << x << setw(18) << y << "\n";
        }

        cout << "Повторити Завдання 1? (y/n): ";
        char again; cin >> again;
        if (again == 'y' || again == 'Y') { cout << "\n"; continue; }
        break;
    }
}

//завдання 2
void task2_digits257() {
    while (true) {
        cout << "Завдання 2\n";
        cout << "Задане додатнє цiле N. Перевiрити наявнiсть цифр 2, 5, 7\n";
        cout << "та, якщо вони є, обчислити суму всiх входжень.\n";

        long long N;
        cout << "Введiть N: ";
        cin >> N;

        if (!cin || N <= 0) {
            cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nПомилка: N повинно бути додатнiм цiлим. Спробуйте ще раз.\n\n";
            continue;
        }

        long long M = N, sum = 0;
        int cnt2 = 0, cnt5 = 0, cnt7 = 0;

        while (M > 0) {
            int d = int(M % 10);
            if (d == 2) { sum += 2; cnt2++; }
            else if (d == 5) { sum += 5; cnt5++; }
            else if (d == 7) { sum += 7; cnt7++; }
            M /= 10;
        }

        cout << "\nРезультат для N = " << N << ":\n";
        if (cnt2 + cnt5 + cnt7 > 0) {
            cout << "  2 -> " << cnt2 << " раз(и)\n";
            cout << "  5 -> " << cnt5 << " раз(и)\n";
            cout << "  7 -> " << cnt7 << " раз(и)\n";
            cout << "Сума входжень = " << sum << "\n\n";
        } else {
            cout << "Жодної з цифр {2,5,7} нема.\n\n";
        }

        cout << "Повторити Завдання 2? (y/n): ";
        char again; cin >> again;
        if (again == 'y' || again == 'Y') { cout << "\n"; continue; }
        break;
    }
}

//завдання 3
void task3_series_sum() {
    while (true) {
        cout << "Завдання 3\n";
        cout << "Сума ряду a_n = ((2n+1)/n!) * x^(2n) з точнiстю eps = 0.0001\n";

        const long double EPS = 1e-4L;
        int k; long double x;

        cout << "Введiть k (зазвичай 0): ";
        cin >> k;
        cout << "Введiть x (наприклад, 0.52): ";
        cin >> x;

        if (!cin || k < 0) {
            cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nПомилка вводу. Спробуйте ще раз.\n\n";
            continue;
        }

        long double term = 1.0L; // a0
        if (k > 0) {
            term = 1.0L;
            for (int n = 0; n < k; ++n)
                term = term * x * x * (2.0L*n + 3.0L) / ((n + 1.0L) * (2.0L*n + 1.0L));
        }

        long double sum = 0.0L; int used = 0; int n = k;
        while (fabsl(term) >= 1e-4L) {
            sum += term; used++;
            term *= (x * x) * (2.0L*n + 3.0L) / ((n + 1.0L) * (2.0L*n + 1.0L));
            n++;
            if (used > 2'000'000) { cout << "\nДуже повiльна збiжнiсть. Перервано.\n"; break; }
        }

        cout << fixed << setprecision(6);
        cout << "\nСума S = " << (double)sum << "\n";
        cout << "   Кiлькiсть доданкiв = " << used << "\n\n";

        cout << "Повторити Завдання 3? (y/n): ";
        char again; cin >> again;
        if (again == 'y' || again == 'Y') { cout << "\n"; continue; }
        break;
    }
}

//завдання 4
void task4_tabulate_and_count() {
    while (true) {
        cout << "Завдання 4\n";
        cout << "y = 4 - x - 4/x^2 на iнтервалi [1;4] з кроком h = 0.3\n";
        cout << "Потрiбно порахувати кiлькостi: y < 0.5 та y > -0.5\n\n";

        const double a = 1.0, b = 4.0, h = 0.3;

        int cntLess05 = 0, cntGreaterMinus05 = 0;

        cout << fixed << setprecision(6);
        cout << "Таблиця (for):\n";
        cout << setw(12) << "x" << setw(18) << "y = 4 - x - 4/x^2\n";

        for (double x = a; x <= b + h/2; x += h) {
            double y = 4.0 - x - 4.0/(x*x);
            cout << setw(12) << x << setw(18) << y << "\n";
            if (y < 0.5)   cntLess05++;
            if (y > -0.5)  cntGreaterMinus05++;
        }
        cout << "\nПiдрахунок: y<0.5=" << cntLess05
             << ", y>-0.5=" << cntGreaterMinus05 << "\n\n";

        cout << "Повторити Завдання 4? (y/n): ";
        char again; cin >> again;
        if (again == 'y' || again == 'Y') { cout << "\n"; continue; }
        break;
    }
}

//завдання 5
void task5_function_calc() {
    while (true) {
        cout << "Завдання 5\n";
        cout << "y = ((x-7)*(x-14)*(x-21)*...*(x-56)) / ((x+2)*(x-4)*(x+6)*...*(x+16))\n";
        cout << "Обчислити y для 5 дiйсних значень x\n\n";

        const double numF[] = {7,14,21,28,35,42,49,56};
        const double denF[] = {-2,4,-6,8,-10,12,-14,-16};
        double xs[5];

        for (int i = 0; i < 5; ++i) {
            cout << "Введiть x" << (i+1) << ": ";
            cin >> xs[i];
            if (!cin) {
                cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "\nПомилка вводу. Спробуйте ще раз.\n";
                --i;
            }
        }

        cout << fixed << setprecision(6);
        cout << "\nРезультати:\n";
        cout << setw(10) << "x" << setw(20) << "y = f(x)\n";

        for (double x : xs) {
            double num = 1.0, den = 1.0;
            for (double a : numF) num *= (x - a);
            for (double b : denF) den *= (x - b);

            if (fabs(den) < 1e-12) {
                cout << setw(10) << x << setw(20) << "Дiлення на 0\n";
            } else {
                cout << setw(10) << x << setw(20) << (num/den) << "\n";
            }
        }

        cout << "Повторити Завдання 5? (y/n): ";
        char again; cin >> again;
        if (again == 'y' || again == 'Y') { cout << "\n"; continue; }
        break;
    }
}

//Завдання 6(15)
//Таблиця S(x) (ряд), Y(x)=0.5*ln(cot(x/2)) на [0.1;0.9], eps=1e-4.
//Рекурентно: для наступного члена збільшуємо кут на 2x і знаменник на 2.
//Зупинка коли |a_n|<eps. Виводимо також кількість доданків.
void task6_series_vs_exact() {
    while (true) {
        cout << "Завдання 6\n";
        cout << "Порiвняння S(x) i Y(x) на [a;b] з точнiстю eps\n";
        cout << "S(x) = cos(x) + cos(3x)/3 + cos(5x)/5 + ...\n";
        cout << "Y(x) = 0.5 * ln( ctg(x/2) )\n\n";

        const double a = 0.1, b = 0.9;     // інтервал (радіани)
        const double eps = 1e-4;           // точність
        const double h = 0.1;              // крок таблиці (можна змінити за потреби)

        cout << fixed << setprecision(6);
        cout << "a = " << a << ", b = " << b << ", eps = " << eps << ", h = " << h << "\n\n";

        cout << setw(10) << "x"
             << setw(18) << "S(x)"
             << setw(18) << "Y(x)"
             << setw(18) << "|S-Y|"
             << setw(12) << "terms\n";

        for (double x = a; x <= b + h/2; x += h) {
            // Ряд: term_k = cos((2k-1)x)/(2k-1), k = 1,2,...
            double sum = 0.0;
            double angle = x;    // (2k-1)x, спершу k=1 → x
            double denom = 1.0;  // (2k-1), спершу 1
            int used = 0;

            while (true) {
                double term = cos(angle) / denom;
                if (fabs(term) < eps) break;
                sum += term; used++;
                angle += 2.0 * x;   // (2(k+1)-1)x = (2k+1)x = попередній + 2x
                denom += 2.0;       // 1,3,5,...
                if (used > 5'000'000) { // страховка
                    cout << "Дуже багато iтерацiй для x=" << x << ". Перервано.\n";
                    break;
                }
            }

            // Точне значення: 0.5 * ln(cot(x/2))
            // Обчислюємо стабільно через log(cos/sin).
            double half = x / 2.0;
            double Y = 0.5 * (log(fabs(cos(half))) - log(fabs(sin(half))));

            cout << setw(10) << x
                 << setw(18) << sum
                 << setw(18) << Y
                 << setw(18) << fabs(sum - Y)
                 << setw(12) << used << "\n";
        }

        cout << "Повторити Завдання 6? (y/n): ";
        char again; cin >> again;
        if (again == 'y' || again == 'Y') { cout << "\n"; continue; }
        break;
    }
}

// --------------------------- Меню ---------------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while (true) {
        cout << "   Робота 3 (Циклiчнi алгоритми) — Меню\n";
        cout << "1 - Завдання 1: табулювання y = 2*arctg(x)\n";
        cout << "2 - Завдання 2: цифри 2,5,7 у N та їх сума\n";
        cout << "3 - Завдання 3: сума ряду ((2n+1)/n!)*x^(2n)\n";
        cout << "4 - Завдання 4: y=4-x-4/x^2, лiчильники y<0.5 i y>-0.5\n";
        cout << "5 - Завдання 5: добутковий вираз, 5 значень x\n";
        cout << "6 - Завдання 6: таблиця S(x) vs Y(x) (вар.15)\n";
        cout << "7 - Вихiд\n";
        cout << "Ваш вибiр: ";

        int choice;
        if (!(cin >> choice)) {
            cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\n Некоректний пункт. Спробуйте ще раз.\n\n";
            continue;
        }

        if      (choice == 1) task1_tabulate();
        else if (choice == 2) task2_digits257();
        else if (choice == 3) task3_series_sum();
        else if (choice == 4) task4_tabulate_and_count();
        else if (choice == 5) task5_function_calc();
        else if (choice == 6) task6_series_vs_exact();
        else if (choice == 7) break;
        else cout << "\n Невiрний пункт меню.\n\n";
    }

    cout << "\nНатиснiть Enter, щоб завершити...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
    return 0;
}
