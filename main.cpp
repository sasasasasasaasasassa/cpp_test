#include <iostream>
using namespace std;

// Задание
// Реализуйте класс Дробь. Необходимо хранить числитель и знаменатель в качестве переменных-членов.
// Реализуйте функции-члены для ввода данных в переменные-члены, для выполнения арифметических операций
// (сложение, вычитание, умножение, деление, и т.д.)

class Fraction {
private:
    int num;
    int den;
public:
    Fraction(int newNum, int newDen) {
        num = newNum;
        den = newDen;
    }
    int SetNum(int newNum) {
        num = newNum;
    }

    int GetNum() {
        return num;
    }

    int SetDen(int newDen) {
        den = newDen;
    }

    int GetDen() {
        return den;
    }

    int Sum() {
        return num + den;
    }
    int Myl() {
        return num * den;
    }

    int Dil() {
        if (den == 0) {
            return 1;
        } else {
            return num / den;
        }
    }

    int Ris() {
        return num - den;
    }

    void Print() {
        cout << "Sum: " << Sum() << endl;
        cout << "Dil: " << Dil() << endl;
        cout << "Ris: " << Ris() << endl;
        cout << "Myl: " << Myl() << endl;
    }
};

int main() {
    Fraction frac(3, 4);
    frac.Print();
}