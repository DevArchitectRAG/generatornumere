#include <iostream>
#include <ctime>
#include <cstdlib>

int main(){

    srand(time(NULL));

    int nivel,raspuns,nr;
    std::cout << "=================Guess the number!=================\n";
    std::cout << "Alege nivelul(1 = Easy, 2 = Medium, 3 = Hard, 4 = Impossible): ";
    std::cin >> nivel;
    switch(nivel){
case 1:
    nr = rand() % 5 + 1;
    std::cout << "\n Alege un numar de la 1-5: ";
    std::cin >> raspuns;
    if(nr == raspuns)
        std::cout << "Felicitari! Ai reusit." << std::endl;
    else
        std::cout << "Gresit! Raspunsul era: " << nr << std::endl;
    break;
case 2:
    nr = rand() % 10 + 1;
    std::cout << "\n Alege un numar de la 1-10: ";
    std::cin >> raspuns;
    if(nr == raspuns)
        std::cout << "Felicitari! Ai reusit." << std::endl;
    else
        std::cout << "Gresit! Raspunsul era: " << nr << std::endl;
    break;
case 3:
    nr = rand() % 50 + 1;
    std::cout << "\n Alege un numar de la 1-50: ";
    std::cin >> raspuns;
    if(nr == raspuns)
        std::cout << "Felicitari! Ai reusit." << std::endl;
    else
        std::cout << "Gresit! Raspunsul era: " << nr << std::endl;
    break;
case 4:
    nr = rand() % 200 + 1;
    std::cout << "\n Alege un numar de la 1-200: ";
    std::cin >> raspuns;
    if(nr == raspuns)
        std::cout << "Felicitari! Ai reusit." << std::endl;
    else
        std::cout << "Gresit! Raspunsul era: " << nr << std::endl;
    break;
default:
    std::cout << "Nivel gresit!";
    break;
    }

    std::cout << "\n";
    system("pause");
    return 0;
}
