#include <iostream>
#include <iomanip>
#include <cmath>
#include <Windows.h>
using namespace std;
// Прототипи функцій за 1-м способом (параметри-значення та параметри-посилання)
void S(const double x, const double eps, int& n, double& s);
void A(const double x, const int n, double& a);
int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;
    // Перевірка ОДЗ (|x| < 1) та коректності інтервалу, як у твоїй Lab_4_7
    if (xp <= -1.0 || xk >= 1.0 || xp > xk || dx <= 0 || eps <= 0)
    {
        cout << "Помилка ОДЗ: інтервал [xp; xk] має лежати строго всередині (-1; 1), dx > 0, eps > 0!" << endl;
        return 0;
    }
    cout << endl;
    cout << "Таблиця значень функції та суми ряду Тейлора:" << endl;
    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " "
        << "|" << setw(13) << "ln((1+x)/(1-x))" << " "
        << "|" << setw(10) << "S" << " "
        << "|" << setw(5) << "n" << " "
        << "|" << endl;
    cout << "-------------------------------------------------" << endl;
    x = xp;
    while (x <= xk + 1e-9)
    {
        // Викликаємо функцію S, яка через посилання &n та &s поверне кількість доданків і суму
        S(x, eps, n, s);

        cout << "|" << setw(7) << setprecision(2) << x << " "
            << "|" << setw(15) << setprecision(5) << log((1.0 + x) / (1.0 - x)) << " "
            << "|" << setw(10) << setprecision(5) << s << " "
            << "|" << setw(5) << n << " "
            << "|" << endl;
        x += dx;
    }
    cout << "-------------------------------------------------" << endl;
    return 0;
}
// Функція обчислення суми ряду Тейлора
void S(const double x, const double eps, int& n, double& s)
{
    n = 0;
    double a = 2.0 * x; // Перший доданок ряду для Варіанту 25 (при n = 0)
    s = a;
    do {
        n++;
        A(x, n, a);     // Обчислюємо наступний доданок через рекурентне співвідношення
        s += a;
    } while (abs(a) >= eps);
}
// Функція обчислення чергового доданка ряду за рекурентною формулою
void A(const double x, const int n, double& a)
{
    double R = (x * x * (2.0 * n - 1.0)) / (2.0 * n + 1.0);
    a *= R;
}