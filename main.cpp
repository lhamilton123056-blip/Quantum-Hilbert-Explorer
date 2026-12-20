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

// librery funtion:  ctl + shift + p