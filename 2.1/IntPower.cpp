#include "IntPower.h"
#include <cmath>
#include <sstream>

bool IntPower::SetFirst(double value) {
    if (value != 0.0) {
        first = value;
        return true;
    }
    first = 1.0;   
    return false;
}

IntPower::IntPower() : first(1.0), second(0) {}

IntPower::IntPower(double f, int s) {
    SetFirst(f);
    second = s;
}

IntPower::IntPower(const IntPower& other) : first(other.first), second(other.second) {}

IntPower::~IntPower() {}

double IntPower::power() const {
    return pow(first, second);
}

IntPower& IntPower::operator=(const IntPower& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

IntPower& IntPower::operator++() {
    ++first;
    if (first == 0.0) ++first;
    return *this;
}

IntPower& IntPower::operator--() {
    --first;
    if (first == 0.0) --first;
    return *this;
}

IntPower IntPower::operator++(int) {
    IntPower tmp(*this);
    ++second;
    return tmp;
}

IntPower IntPower::operator--(int) {
    IntPower tmp(*this);
    --second;
    return tmp;
}

IntPower::operator string() const {
    ostringstream oss;
    oss << "IntPower(" << first << ", " << second << ")";
    return oss.str();
}

ostream& operator<<(ostream& out, const IntPower& obj) {
    out << "first=" << obj.first << ", second=" << obj.second;
    return out;
}

istream& operator>>(istream& in, IntPower& obj) {
    double f; int s;
    do {
        cout << "Введіть дійсне ненульове число (first): ";
        in >> f;
        if (f == 0.0)
            cout << "Помилка! Число не може бути нулем. Спробуйте ще раз." << endl;
    } while (f == 0.0);
    cout << "Введіть ціле число - показник степеня (second): ";
    in >> s;
    obj.SetFirst(f);
    obj.SetSecond(s);
    return in;
}

IntPower makeIntPower(double f, int s) {
    IntPower obj;
    if (!obj.SetFirst(f)) {
        cout << "Помилка: перше число не може бути нулем!" << endl;
        exit(1);
    }
    obj.SetSecond(s);
    return obj;
}