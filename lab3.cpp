#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;

class MyString {
    string text;
public:
    MyString(string t) : text(t) {}

    string getDigits() {
        string d;
        for (char c : text) if (isdigit(c)) d += c;
        return d;
    }

    string getLetters() {
        string l;
        for (char c : text) if (isalpha(c)) l += c;
        return l;
    }

    string reorder() { return getLetters() + getDigits(); }

    string reversed() {
        string r = text;
        reverse(r.begin(), r.end());
        return r;
    }

    void print() {
        cout << "Рядок: " << text << endl;
        cout << "Букви: " << getLetters() << endl;
        cout << "Цифри: " << getDigits() << endl;
        cout << "Перестановка: " << reorder() << endl;
        cout << "Зворотній порядок: " << reversed() << endl;
    }
};

int main() {
    MyString s("a1b2c3d4");
    s.print();
    return 0;
}
