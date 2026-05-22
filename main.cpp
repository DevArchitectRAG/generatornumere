#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int main(){

    srand(time(NULL));

    int nivel,raspuns,nr;
    cout << "=================Guess the number!=================" << endl;
    cout << "Alege nivelul(1 = Easy, 2 = Medium, 3 = Hard, 4 = Impossible): ";
    cin >> nivel;
    switch(nivel){
case 1:
    nr = rand() % 5 + 1;
    cout << "\n Alege un numar de la 1-5: ";
    cin >> raspuns;
    if(nr == raspuns)
        cout << "Felicitari! Ai reusit.";
    else
        cout << "Gresit! Raspunsul era: " << nr;
    break;
case 2:
    nr = rand() % 10 + 1;
    cout << "\n Alege un numar de la 1-10: ";
    cin >> raspuns;
    if(nr == raspuns)
        cout << "Felicitari! Ai reusit.";
    else
        cout << "Gresit! Raspunsul era: " << nr;
    break;
case 3:
    nr = rand() % 50 + 1;
    cout << "\n Alege un numar de la 1-50: ";
    cin >> raspuns;
    if(nr == raspuns)
        cout << "Felicitari! Ai reusit.";
    else
        cout << "Gresit! Raspunsul era: " << nr;
    break;
case 4:
    nr = rand() % 200 + 1;
    cout << "\n Alege un numar de la 1-200: ";
    cin >> raspuns;
    if(nr == raspuns)
        cout << "Felicitari! Ai reusit.";
    else
        cout << "Gresit! Raspunsul era: " << nr;
    break;
default:
    cout << "Nivel gresit!";
    break;
    }

    cout << "\n";
    system("pause");
    return 0;
}
