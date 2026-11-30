#include <iostream>



int main() {
    //Умовні конструкції Switch - case
    int a;
    std :: cin >> a;

    switch (a) {       //перевіряємо змінну
        case 5: std::cout << "Number is 5"; break; //break - означає що ця умова уже завершена
        case 8: std::cout << "Number is 8"; break;
        case 10: std::cout << "Number is 10"; break; /*
             конструкція перевіряє лише на співпадіння
            і дозволяє перевіряти лише одну змінну
                                                    */
        default: std::cout << "Number is default"; //працює як else якщо минулі не спрацювали
    }




    return 0;
}