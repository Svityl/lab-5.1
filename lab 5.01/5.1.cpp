#include <iostream>
#include <cmath>
using namespace std;

// Функція g(x, y) за формулою з умови
double g(double x, double y) {
    return (x * x + y * y + sin(x * y)) / (1 + fabs(x * y));
}

// Основна функція для обчислення виразу варіанту 22
double calculate_expression(double r, double s) {
    double numerator = g(1, r) + g(s * s - 1, r * r);
    double denominator = g(s, 1 + r);

    return numerator / denominator;
}

int main() {
    double r, s;

    cout << "Введіть r: ";
    cin >> r;
    cout << "Введіть s: ";
    cin >> s;

    double result = calculate_expression(r, s);

    cout << "Результат = " << result << endl;

    return 0;
}