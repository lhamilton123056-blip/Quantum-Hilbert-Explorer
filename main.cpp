#include <iostream>
#include <fstream>
#include <limits>
#include <string>
#include <memory>

//Para BD
#include <mysql/jdbc.h>


// Paracontarseña y consola
#include <conio.h>
#include <windows.h>


#include "User.h"
#include "Menus.h"
#include "Circuito.h"

using namespace std;
string pedirContraseña();



int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    system("cls");
    menu_inicioo();
    return 0;
}

//Hacer que la contraseña se vea con asteriscos ***
string pedirContraseña(){
    string password;
    char tecla;

    cout << "Ingrese contraseña: ";

    while (true) {
        tecla = _getch();

        if (tecla == '\r') {
            break;
        }
        else if (tecla == '\b') {
            if (!password.empty()) {
                password.pop_back();
                cout << "\b \b";
            }
        }
        else if (tecla == 0 || tecla == 224) {
            _getch();
        }
        else {
            password += tecla;
            cout << '*';
        }
    }

    cout << endl;
    return password;
}
// librery funtion:  ctl + shift + p