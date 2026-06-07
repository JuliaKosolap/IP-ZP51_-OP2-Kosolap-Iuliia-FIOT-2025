#include <iostream>
#include <cmath>

using namespace std;

class Segment
{
private:
    double x1, y1;
    double x2, y2;

public:

    // Конструктор за замовчуванням
    Segment()
    {
        x1 = 0;
        y1 = 0;
        x2 = 0;
        y2 = 0;
    }

    // Конструктор з параметрами
    Segment(double ax1, double ay1, double ax2, double ay2)
    {
        x1 = ax1;
        y1 = ay1;
        x2 = ax2;
        y2 = ay2;
    }

    // Конструктор копіювання
    Segment(const Segment& other)
    {
        x1 = other.x1;
        y1 = other.y1;
        x2 = other.x2;
        y2 = other.y2;
    }

    // Обчислення довжини відрізка
    double getLength() const
    {
        return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    }

    // Виведення інформації
    void print() const
    {
        cout << "Start point: (" << x1 << ", " << y1 << ")" << endl;
        cout << "End point: (" << x2 << ", " << y2 << ")" << endl;
        cout << "Length: " << getLength() << endl;
    }

    // Перевантаження оператора +
    Segment operator+(const Segment& other)
    {
        return Segment(
            x1 + other.x1,
            y1 + other.y1,
            x2 + other.x2,
            y2 + other.y2
        );
    }

    // Перевантаження оператора -
    Segment operator-(double shift)
    {
        return Segment(
            x1 - shift,
            y1,
            x2 - shift,
            y2
        );
    }
};

int main()
{
    Segment W1;
    Segment W2(1, 2, 5, 6);
    Segment W3(4, 1, 8, 3);

    cout << "Object W2:" << endl;
    W2.print();

    cout << "\nObject W3:" << endl;
    W3.print();

    cout << "\nShifting W3 left by 3 units..." << endl;
    W3 = W3 - 3;
    W3.print();

    cout << "\nAdding W3 and W2..." << endl;
    W1 = W3 + W2;

    cout << "\nResult object W1:" << endl;
    W1.print();

    return 0;
}