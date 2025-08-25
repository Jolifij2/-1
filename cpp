#include <iostream>
#include <string>
#include <algorithm>
#include <set>

using namespace std;

class MyString : public string {
public:
    MyString(const string& str = "") : string(str) {}

    // Перегрузка оператора * для нахождения пересечения строк
    MyString operator*(const MyString& other) const {
        string intersection = "";
        set<char> commonChars;

        for (char c1 : *this) {
            for (char c2 : other) {
                if (c1 == c2 && commonChars.find(c1) == commonChars.end()) {
                    intersection += c1;
                    commonChars.insert(c1);
                    break; // Чтобы не добавлять один и тот же символ несколько раз
                }
            }
        }

        return MyString(intersection);
    }
};

int main() {
    MyString str1 = "sdqcg";
    MyString str2 = "rgfas34";

    MyString intersection = str1 * str2;

    cout << "Первая строка: " << str1 << endl;
    cout << "Вторая строка: " << str2 << endl;
    cout << "Пересечение: " << intersection << endl; // Вывод: sg

    return 0;
}
