#include <iostream>
#include <fstream>
#include <limits>
#include <string>
#include <memory>

//Para BD
#include <mysql/jdbc.h>


// Para contarseña y consola
#include <conio.h>
#include <windows.h>


#include "Archivos_h/User.h"
#include "Menus.h"
#include "Circuito.h"

using namespace std;
string pedirContrasenia();



int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    try{
        cout << "1.- Iniciando..." << endl;
        string cont = pedirContrasenia();
        cout << "2.- Obteniendo driver..." << endl;
        sql::mysql::MySQL_Driver* driver = sql::mysql::get_mysql_driver_instance();
        cout << "3.- Conectando..." << endl;
        unique_ptr<sql::Connection> con(driver->connect(
            "tcp://127.0.0.1:3306",
            "root",
            cont // password
        ));

        cout << "4.- Conexión exitosa." << endl;

        unique_ptr<sql::Statement> stmt(con->createStatement());

    }catch(const sql::SQLException& e){
        cerr << "ERROR SQL: " << e.what() << endl;
    }
    catch(const exception& e){
        cerr << "ERROR: " << e.what() << endl;
    }
    cin.get();

    system("cls");
    menu_inicioo();
    return 0;
}

//Hacer que la contraseña se vea con asteriscos
string pedirContrasenia(){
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
            password = password + tecla;
            cout << '*';
        }
    }

    cout << endl;
    return password;
}
// librery funtion:  ctl + shift + p


//In terminal: 
// & "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe" -S . -B build -G "Visual Studio 17 2022" -A x64 -T v142

//Then:
//& "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe" --build build --config Release