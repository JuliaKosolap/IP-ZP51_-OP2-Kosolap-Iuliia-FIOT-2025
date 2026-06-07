#include <iostream>
#include <cmath>

using namespace std;

class Figure
{
public:
    virtual double getArea() const
    {
        return 0;
    }

    virtual void showInfo() const
    {
        cout << "Figure" << endl;
    }

    virtual ~Figure() {}
};

class Circle : public Figure
{
private:
    double radius;

public:
    Circle(double r)
    {
        radius = r;
    }

    double getArea() const override
    {
        return 3.14159 * radius * radius;
    }

    void showInfo() const override
    {
        cout << "Circle" << endl;
        cout << "Radius: " << radius << endl;
        cout << "Area: " << getArea() << endl;
    }
};

class Rectangle : public Figure
{
private:
    double width;
    double height;

public:
    Rectangle(double w, double h)
    {
        width = w;
        height = h;
    }

    double getArea() const override
    {
        return width * height;
    }

    void showInfo() const override
    {
        cout << "Rectangle" << endl;
        cout << "Width: " << width << endl;
        cout << "Height: " << height << endl;
        cout << "Area: " << getArea() << endl;
    }
};

int main()
{
    Figure* figures[2];

    figures[0] = new Circle(5);
    figures[1] = new Rectangle(4, 6);

    for (int i = 0; i < 2; i++)
    {
        figures[i]->showInfo();
        cout << endl;
    }

    for (int i = 0; i < 2; i++)
    {
        delete figures[i];
    }

    return 0;
}