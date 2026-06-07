#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class MyString
{
private:
    string value;

public:
    MyString()
    {
        value = "";
    }

    MyString(string str)
    {
        value = str;
    }

    string getValue() const
    {
        return value;
    }

    void setValue(string str)
    {
        value = str;
    }

    bool equals(const MyString& other) const
    {
        return value == other.value;
    }

    void replaceSubstring(string oldSub, string newSub)
    {
        size_t pos = 0;

        while ((pos = value.find(oldSub, pos)) != string::npos)
        {
            value.replace(pos, oldSub.length(), newSub);
            pos += newSub.length();
        }
    }

    int countSymbol(char ch) const
    {
        int count = 0;

        for (char c : value)
        {
            if (c == ch)
            {
                count++;
            }
        }

        return count;
    }
};

class TextContainer
{
private:
    vector<MyString> text;

public:
    void addString(string str)
    {
        text.push_back(MyString(str));
    }

    void removeString(int index)
    {
        if (index >= 0 && index < text.size())
        {
            text.erase(text.begin() + index);
        }
        else
        {
            cout << "Error: invalid index!" << endl;
        }
    }

    void clearText()
    {
        text.clear();
    }

    double getSymbolFrequency(char ch)
    {
        int totalSymbols = 0;
        int symbolCount = 0;

        for (const auto& str : text)
        {
            string temp = str.getValue();
            totalSymbols += temp.length();
            symbolCount += str.countSymbol(ch);
        }

        if (totalSymbols == 0)
        {
            return 0;
        }

        return (double)symbolCount / totalSymbols;
    }

    void replaceSubstringInText(string oldSub, string newSub)
    {
        for (auto& str : text)
        {
            str.replaceSubstring(oldSub, newSub);
        }
    }

    void removeDuplicates()
    {
        for (int i = 0; i < text.size(); i++)
        {
            for (int j = i + 1; j < text.size();)
            {
                if (text[i].equals(text[j]))
                {
                    text.erase(text.begin() + j);
                }
                else
                {
                    j++;
                }
            }
        }
    }

    void printText() const
    {
        cout << "\nText:" << endl;

        for (int i = 0; i < text.size(); i++)
        {
            cout << i + 1 << ". " << text[i].getValue() << endl;
        }
    }
};

int main()
{
    TextContainer text;

    text.addString("Hello world");
    text.addString("Programming in C++");
    text.addString("Hello world");
    text.addString("Object oriented programming");

    cout << "Initial text:" << endl;
    text.printText();

    cout << "\nRemoving duplicate lines..." << endl;
    text.removeDuplicates();
    text.printText();

    cout << "\nReplacing substring 'programming' with 'coding'..." << endl;
    text.replaceSubstringInText("programming", "coding");
    text.printText();

    char symbol = 'o';

    cout << "\nFrequency of symbol '" << symbol << "': ";
    cout << text.getSymbolFrequency(symbol) << endl;

    cout << "\nRemoving second line..." << endl;
    text.removeString(1);
    text.printText();

    cout << "\nClearing text..." << endl;
    text.clearText();
    text.printText();

    return 0;
}