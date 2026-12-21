#include <iostream>
#include <fstream>
#include <limits>
#include <string>
#include <memory>



// Para contarseña y consola
#include <conio.h>
#include <windows.h>


#include "Archivos_h/User.h"
#include "Menus.h"
#include "DATABASE.h"
#include "Circuito.h"

using namespace std;


int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    bool conect = conectarServidor();
    if(conect){
        menu_inicioo(cont);
    }else{
        cout << endl << "Error con algo :/";
    }

    system("cls");
    return 0;
}







// librery funtion:  ctl + shift + p


//In terminal: 
// & "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe" -S . -B build -G "Visual Studio 17 2022" -A x64 -T v142

//Then:
//& "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe" --build build --config Release