#include <iostream>

int main() {
    //Змінні в C++
    // int number1; //задання змінної(цілими числами)
    int number1 = 5; /*
    створення змінної можна ще int number1 = 5
                  */
    //std::cout << "Result: " << number1 << std :: endl; // виведення значення на екран *в лапках виводиться текст*

    number1 = -10;
   // std::cout << "Result: " << number1 << std :: endl;

    //Program
    int a,b;
    std :: cout << "Enter number 1"; //введіть перше число
    std::cin >> a; //вказуємо куди записуємо інформацію

    std :: cout << "Enter number 2"; //введіть перше число
    std::cin >> b; //вказуємо куди записуємо інформацію

    std::cout << "Result: " << a << "," << b<<std :: endl; // виведення значення на екран

    return 0;
}
