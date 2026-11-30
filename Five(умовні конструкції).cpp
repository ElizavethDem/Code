#include <iostream>


int main() {
    //Умовні конструкці
    // std :: cout << "Enter number: ";
    // int user_input = 0;
    // std :: cin >> user_input;
    //
    // bool isHappy = true;
    //
    // if (user_input >= 5 && isHappy == true) {            /*
    //     ==  - перевірка рівності якщо 5 == 5 то(крім рівності можна перевіряти інші значення > < >= <=,
    //     і нерівність  != )
    //                                     */
    //     std :: cout << "Yes" << std :: endl;
    //
    //     if (user_input > 100)
    //         std :: cout << "Number > 100" << std :: endl;
    //
    // }
    // else if (user_input < 0)
    //     std :: cout << "Number < 0" << std :: endl; //якщо воно виконуэється, то всі інші умови ігноруються
    // else if (user_input == 1)
    //     std :: cout << "Number =1 " << std :: endl;
    // else if (user_input == 2)
    //     std :: cout << "Number = 2" << std :: endl;
    //
    //
    // else
    //     std :: cout << "Else" << std :: endl; //якщо не виконуэться основна умова
    //
    //
    // return 0;


// }

    int main() {
        //Умовні конструкції Switch - case
        int a;
        std :: cin >> a;

        switch (a) {       //перевіряємо змінну
            case 5: std::cout << "Number is 5"; break; //break - означає що ця умова уже завершена
            case 5: std::cout << "Number is 8"; break;
            case 5: std::cout << "Number is 10"; break; /*
                 конструкція перевіряє лише на співпадіння
                і дозволяє перевіряти лише одну змінну
                                                        */
        }




        return 0;
    }
