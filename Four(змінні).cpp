#include <iostream>


int main () {
    //Типи даних
    short num1 = 50000; //те саме що int але має інший діапазон значення(-32К до 32К) (2 байта) оп
    int num2 = 50000; // -2B- 2B діапазон (4 байта)
    long num3 = 500000000; // (8 байта)
    unsigned short num1 = 50000; //діапазон 0 до 64К
    //unsigned - лише додатні

    std::cout << num1;

    float num4 = 5.4557f; //зберігає числа з крапкою
    double num5 = 5.4557f; //більший діапазон і в 2 рази>оп

    char sym = '%'; // зберігає певний символ
    bool isBobHappy = false; //записуємо одне з двох можливих значень true false

    return 0;
}