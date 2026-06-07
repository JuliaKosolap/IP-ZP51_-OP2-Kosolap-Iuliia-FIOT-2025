#include <iostream>
#include <string>

using namespace std;

class Transport
{
protected:
    string name;
    int maxSpeed;

public:
    Transport()
    {
        name = "Unknown";
        maxSpeed = 0;
    }

    Transport(string n, int speed)
    {
        name = n;
        maxSpeed = speed;
    }

    void showInfo() const
    {
        cout << "Transport name: " << name << endl;
        cout << "Maximum speed: " << maxSpeed << " km/h" << endl;
    }
};

class Automobile : public Transport
{
private:
    string brand;
    int year;

public:
    Automobile()
    {
        brand = "Unknown";
        year = 0;
    }

    Automobile(string n, int speed, string b, int y)
        : Transport(n, speed)
    {
        brand = b;
        year = y;
    }

    void showInfo() const
    {
        cout << "Transport name: " << name << endl;
        cout << "Maximum speed: " << maxSpeed << " km/h" << endl;
        cout << "Car brand: " << brand << endl;
        cout << "Production year: " << year << endl;
    }
};

int main()
{
    Automobile car1("Passenger car", 220, "BMW", 2020);
    Automobile car2("Sports car", 320, "Ferrari", 2022);

    cout << "First automobile:" << endl;
    car1.showInfo();

    cout << "\nSecond automobile:" << endl;
    car2.showInfo();

    return 0;
}