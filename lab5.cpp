#include <iostream>
#include <vector>

using namespace std;

class Array
{
private:
    vector<int> data;

public:

    Array(int size)
    {
        data.resize(size);
    }

    void input()
    {
        cout << "Enter array elements:" << endl;

        for (int i = 0; i < data.size(); i++)
        {
            cin >> data[i];
        }
    }

    int getElement(int index)
    {
        if (index < 0 || index >= data.size())
        {
            throw out_of_range("Error: index is out of array bounds!");
        }

        return data[index];
    }

    void print() const
    {
        cout << "Array: ";

        for (int value : data)
        {
            cout << value << " ";
        }

        cout << endl;
    }
};

int main()
{
    try
    {
        int size;

        cout << "Enter array size: ";
        cin >> size;

        if (size <= 0)
        {
            throw invalid_argument("Error: invalid array size!");
        }

        Array arr(size);

        arr.input();

        arr.print();

        int index;

        cout << "Enter index: ";
        cin >> index;

        cout << "Element: " << arr.getElement(index) << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << e.what() << endl;
    }
    catch (const out_of_range& e)
    {
        cout << e.what() << endl;
    }
    catch (...)
    {
        cout << "Unknown error!" << endl;
    }

    return 0;
}