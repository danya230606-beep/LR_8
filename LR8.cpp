#include <iostream>
#include <cmath>
using namespace std;

class Circle {
private:
    double radius;
    double centerX, centerY;
    double pointX, pointY;

public:
    // Введення даних про коло та точку
    void input() {
        cout << "Введіть радіус кола: ";
        cin >> radius;

        cout << "Введіть координати центру кола (x y): ";
        cin >> centerX >> centerY;

        cout << "Введіть координати точки (x y): ";
        cin >> pointX >> pointY;
    }

    // Визначення положення точки відносно кола
    void checkPoint() {
        double distance = sqrt(
            pow(pointX - centerX, 2) +
            pow(pointY - centerY, 2)
        );

        cout << "Результат: ";

        if (distance <= radius) {
            cout << "Точка знаходиться в колі." << endl;
        } else {
            cout << "Точка знаходиться за межами кола." << endl;
        }
    }

    // Виведення інформації
    void display() {
        cout << "Інформація про коло:" << endl;
        cout << "Радіус: " << radius << endl;
        cout << "Центр: (" << centerX << ", "
             << centerY << ")" << endl;
        cout << "Точка: (" << pointX << ", "
             << pointY << ")" << endl;
    }
};

int main() {
    Circle circle;

    circle.input();
    circle.display();
    circle.checkPoint();

    return 0;
}
