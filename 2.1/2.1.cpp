#include <iostream>
#include "IntPower.h"

 using namespace std;

 int main() {

     setlocale(LC_ALL, "uk_UA.UTF-8");


     cout << "sizeof(IntPower) = " << sizeof(IntPower) << " байт" << endl;
#pragma pack(push, 1)
     struct IntPowerPacked { double first; int second; };
#pragma pack(pop)
     cout << "sizeof(IntPower) з #pragma pack(1) = " << sizeof(IntPowerPacked) << " байт" << endl;


     cout << "\n--- Конструктор за замовчуванням ---" << endl;
     IntPower p1;
     cout << p1 << endl;


     cout << "\n--- Конструктор ініціалізації ---" << endl;
     IntPower p2(2.0, 10);
     cout << p2 << endl;
     cout << "power() = " << p2.power() << endl;

  
     cout << "\n--- Конструктор копіювання ---" << endl;
     IntPower p3(p2);
     cout << p3 << endl;

  
     cout << "\n--- Оператор присвоєння ---" << endl;
     IntPower p4;
     p4 = p2;
     cout << p4 << endl;

     cout << "\n--- makeIntPower ---" << endl;
     IntPower p5 = makeIntPower(3.0, 4);
     cout << p5 << endl;
     cout << "power() = " << p5.power() << endl;

     cout << "\n--- power() з від'ємним показником ---" << endl;
     IntPower p6(2.0, -3);
     cout << p6 << endl;
     cout << "power() = " << p6.power() << endl;


     cout << "\n--- Оператори ++ та -- ---" << endl;
     IntPower p7(3.0, 2);
     cout << "До:          " << p7 << endl;
     ++p7;
     cout << "Після ++p7:  " << p7 << endl;
     --p7;
     cout << "Після --p7:  " << p7 << endl;
     p7++;
     cout << "Після p7++:  " << p7 << endl;
     p7--;
     cout << "Після p7--:  " << p7 << endl;


     cout << "\n--- operator string() ---" << endl;
     string s = (string)p2;
     cout << s << endl;

     cout << "\n--- Масив об'єктів ---" << endl;
     IntPower arr[3];
     arr[0] = IntPower(2.0, 8);
     arr[1] = IntPower(10.0, 3);
     arr[2] = makeIntPower(5.0, 2);
     for (int i = 0; i < 3; i++) {
         cout << "arr[" << i << "]: " << arr[i] << "  power() = " << arr[i].power() << endl;
     }

     cout << "\n--- Введення з клавіатури ---" << endl;
     IntPower p8;
     cin >> p8;
     cout << p8 << endl;
     cout << "power() = " << p8.power() << endl;

     return 0;
 }