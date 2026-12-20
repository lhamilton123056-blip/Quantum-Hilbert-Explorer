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
bool conectarServidor();
void crearTablas(unique_ptr<sql::Statement> &stmt);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    bool conect = conectarServidor();
    if(conect){
        menu_inicioo();
    }else{
        cout << endl << "Error con algo :/";
    }

    system("cls");
    return 0;
}

//Funcion que se conecta con la bd
bool conectarServidor(){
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

        //CREATE DB
        unique_ptr<sql::ResultSet> resultado(stmt->executeQuery(
            "SELECT SCHEMA_NAME "
            "FROM information_schema.SCHEMATA "
            "WHERE SCHEMA_NAME = 'QUANTUM_EXPLORER'"

        ));

        bool existia = resultado->next();
        resultado.reset();

        //Crear bd si no existe
        stmt ->execute(
            "CREATE DATABASE IF NOT EXISTS QUANTUM_EXPLORER"
        );

        if(existia){
            cout << "5.- La base de datos si existia." << endl;
        }else{
            cout << "5.- Base de satos creada correctamente" << endl;
        }


        crearTablas(stmt);

        // if(exito){
        //     cout << "6.- Tablas creadas correctamente" << endl;
        // }else{
        //     cout << "6.- Error en la creacion de tablas" << endl;
        // }

        cout << endl << "Presione la tecla enter para continuar";
        cin.get();

        return true;

    }catch(const sql::SQLException& e){
        cerr << "ERROR SQL: " << e.what() << endl;
        cout << endl << "Presione la tecla espacio para continuar";
        cin.get();
        return false;
    }
    catch(const exception& e){
        cerr << "ERROR: " << e.what() << endl;
        cout << endl << "Presione la tecla espacio para continuar";
        cin.get();
        return false;
    }


}

void crearTablas(unique_ptr<sql::Statement> &stmt){
    //seleccionar la bd
    stmt->execute("USE QUANTUM_EXPLORER");



    //Verificar que la tabla user existe y sino, crearla
    unique_ptr<sql::ResultSet> resultado(stmt->executeQuery(
        "SELECT TABLE_NAME "
        "FROM information_schema.TABLES "
        "WHERE TABLE_SCHEMA = 'QUANTUM_EXPLORER'"
        "AND TABLE_NAME = 'user'"
    ));

    bool existia = resultado->next();
    resultado.reset();

    //Crear bd si no existe
    stmt ->execute(
        "CREATE TABLE IF NOT EXISTS user( "
        "id INT PRIMARY KEY AUTO_INCREMENT NOT NULL, "
        "name_u VARCHAR(50) NOT NULL,"
        "age INT NOT NULL, "
        "operations INT NOT NULL, "
        "email VARCHAR(30) NOT NULL, "
        "passwordd VARCHAR(20) NOT NULL, "
        "registration_date DATETIME DEFAULT CURRENT_TIMESTAMP NOT NULL, "
        "rol VARCHAR(20) NOT NULL)"
    );

    if(existia){
        cout << "-- Tabla user si existia" << endl;
    }else{
        cout << "-- Tabla user creada correctamente" << endl;
    }

    //Crear tabla historial_operaciones si no existe
    unique_ptr<sql::ResultSet> resultado1(stmt->executeQuery(
        "SELECT TABLE_NAME "
        "FROM information_schema.TABLES "
        "WHERE TABLE_SCHEMA = 'QUANTUM_EXPLORER'"
        "AND TABLE_NAME = 'operations_history'"
    ));

    bool existia1 = resultado1->next();
    resultado1.reset();

    //Crear bd si no existe
    stmt ->execute(
        "CREATE TABLE IF NOT EXISTS operations_history( "
        "id_op INT PRIMARY KEY AUTO_INCREMENT NOT NULL, "
        "id_user INT NOT NULL, "
        "kinf_of_operation VARCHAR(30) NOT NULL, "
        "operation_date DATETIME DEFAULT CURRENT_TIMESTAMP NOT NULL, "
        "description VARCHAR(300) NOT NULL)"
    );

    if(existia1){
        cout << "-- Tabla operations_history si existia" << endl;
    }else{
        cout << "-- Tabla operations_history creada correctamente" << endl;
    }




    //Crear tabla Circuits si no existe
    unique_ptr<sql::ResultSet> resultado2(stmt->executeQuery(
        "SELECT TABLE_NAME "
        "FROM information_schema.TABLES "
        "WHERE TABLE_SCHEMA = 'QUANTUM_EXPLORER'"
        "AND TABLE_NAME = 'circuits'"
    ));

    bool existia2 = resultado2->next();
    resultado2.reset();

    //Crear bd si no existe
    stmt ->execute(
        "CREATE TABLE IF NOT EXISTS circuits( "
        "id_circuit INT PRIMARY KEY AUTO_INCREMENT NOT NULL, "
        "id_user INT NOT NULL, "
        "num_qubits INT NOT NULL, "
        "compuertas VARCHAR(50) NOT NULL, "
        "cantidad_veces INT NOT NULL,"
        "medicion VARCHAR(50) NOT NULL)"
    );

    if(existia2){
        cout << "-- Tabla circuits si existia" << endl;
    }else{
        cout << "-- Tabla circuits creada correctamente" << endl;
    }

    //Crear tabla bloch si no existe
    unique_ptr<sql::ResultSet> resultado3(stmt->executeQuery(
        "SELECT TABLE_NAME "
        "FROM information_schema.TABLES "
        "WHERE TABLE_SCHEMA = 'QUANTUM_EXPLORER'"
        "AND TABLE_NAME = 'bloch'"
    ));

    bool existia3 = resultado3->next();
    resultado3.reset();

    //Crear bd si no existe
    stmt ->execute(
        "CREATE TABLE IF NOT EXISTS bloch( "
        "id_bloch INT PRIMARY KEY AUTO_INCREMENT NOT NULL, "
        "id_user INT NOT NULL, "
        "theta float, "
        "phi float, "
        "bloch_date DATETIME DEFAULT CURRENT_TIMESTAMP)"
    );

    if(existia3){
        cout << "-- Tabla bloch si existia" << endl;
    }else{
        cout << "-- Tabla bloch creada correctamente" << endl;
    }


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