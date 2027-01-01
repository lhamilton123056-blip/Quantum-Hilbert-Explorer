#ifndef Menus
#define Menus
#include <string>
#include <iostream>
#include "Archivos_H/User.h"
#include "DATABASE.h"
#include "Archivos_H/Bloch_Sphere.h"

using namespace std;



// std::string menu_inicio[9][60];
// std::string menu_procesos[19][94];
// std::string editar_usuariou[13][60];
// std::string menu_admin[11][60];
// std::string menu_princ_cir[13][100];

// //Menu circuitos cuánticos
// std::string com_1qu[8][60];
// std::string com_2qu[8][60];
// std::string com_3qu[8][60];

// //Menu esfera de Bloch
// std::string menu_esfera_bloch[16][60];


//FUNCIONES DE MENUS
void menu_inicioo(string cont);
void menu_procesoss(int id);
void menu_adminn();
void menu_esfera_blochh();
void menu_editar_us();  

void menu_circuitos_cuanticoss();
void mostrar_menu_q_1(); //com_1qu
void mostrar_menu_q_2(); //com_2qu
void mostrar_menu_q_3(); //com_3qu

void iniciar_sesion(string cont);
void crear_cuenta(string cont);
void editar_usuario(int id, string cont);
void editar_menu(int id, string cont);
void borrar_usuario(int id, string cont);

//Bloch Sphere
void esfera_de_bloch(int id, string cont);


//  MENU INICIO
std::string menu_inicio[9][60] = {
    {"+----------------------------------------------------------+"},
    {"|                 QUANTUM HILBERT EXPLORER                 |"},
    {"+----------------------------------------------------------+"},
    {"| Iniciar sesion                                         1 |"},
    {"+----------------------------------------------------------+"},
    {"| Registrarse                                            2 |"},
    {"+----------------------------------------------------------+"},
    {"| Salir                                                  3 |"},
    {"+----------------------------------------------------------+"}
};

// MENU PROCESOS CUÁNTICOS
std::string menu_procesos[19][94] = {
    {"+--------------------------------------------------------------------------------------------+"},
    {"|                              PROCESOS CUANTICOS                                            |"},
    {"+--------------------------------------------------------------------------------------------+"},
    {"| Circuitos cuanticos                                                                      1 |"},
    {"+--------------------------------------------------------------------------------------------+"},
    {"| Esfera de Bloch                                                                          2 |"},
    {"+--------------------------------------------------------------------------------------------+"},
    {"| Estados de polarizacion                                                                  3 |"},
    {"+--------------------------------------------------------------------------------------------+"},
    {"| Eigen caulculos                                                                          4 |"},
    {"+--------------------------------------------------------------------------------------------+"},
    {"| Gram-Schmidt                                                                             5 |"},
    {"+--------------------------------------------------------------------------------------------+"},
    {"| Descomposicion espectral                                                                 6 |"},
    {"+--------------------------------------------------------------------------------------------+"},
    {"| Productos tensoriales                                                                    7 |"},
    {"+--------------------------------------------------------------------------------------------+"},
    {"|  Editar  8   |     Borrar usuario  9   |    Ver historial de operaciones  10   | Salir  11 |"},
    {"+--------------------------------------------------------------------------------------------+"}
};

//MENU EDITAR USUARIO
std::string editar_usuariou[13][60] = {
    {"+----------------------------------------------------------+"},
    {"|                    EDITA TU USARIO :D                    |"},
    {"+----------------------------------------------------------+"},
    {"| Nombre                                                 1 |"},
    {"+----------------------------------------------------------+"},
    {"| Edad                                                   2 |"},
    {"+----------------------------------------------------------+"},
    {"| Correo                                                 3 |"},
    {"+----------------------------------------------------------+"},
    {"| Contrasenia                                            4 |"},
    {"+----------------------------------------------------------+"},
    {"| Cancelar                                               5 |"},
    {"+----------------------------------------------------------+"}
};

//  MENU ADMINISTRADOR
std::string menu_admin[11][60] = {
    {"+----------------------------------------------------------+"},
    {"|                   MENU DE ADMINISTRADOR                  |"},
    {"+----------------------------------------------------------+"},
    {"| Ver usuarios                                           1 |"},
    {"+----------------------------------------------------------+"},
    {"| Ver estadisticas                                       2 |"},
    {"+----------------------------------------------------------+"},
    {"| A gregar administrador                                 3 |"},
    {"+----------------------------------------------------------+"},
    {"|  Editar admin.   4 |    Eliminar admin.  5  |   Salir 6  |"},
    {"+----------------------------------------------------------+"}
};

//MENU DE CIRCUITOS CUANTICOS
std::string menu_princ_cir[13][100] = {
    {"+--------------------------------------------------------------------------------------------------+"},
    {"|                                   CREA TU CIRCUITO CUANTICO :D                                   |"},
    {"+--------------------------------------------------------------------------------------------------+"},
    {"| Agregar por delante                             1   |  Agregar por atras                    5    |"},
    {"+--------------------------------------------------------------------------------------------------+"},
    {"| Agregar antes de ref.                           2   |  Agregar despues de ref.              6    |"},
    {"+--------------------------------------------------------------------------------------------------+"},
    {"| Borra enfrente                                  3   |  Borrar por atras                     7    |"},
    {"+--------------------------------------------------------------------------------------------------+"},
    {"| Borra antes de ref.                             4   |  Borrar despues de ref.               8    |"},
    {"+--------------------------------------------------------------------------------------------------+"},
    {"| Borrar todo      9  |  Generar pdf?     10  |  Enviar    11   |  Mostrar   12  |  Salir      13  |"},
    {"+--------------------------------------------------------------------------------------------------+"}
};

std::string com_1qu [8][60] = {
    {"+----------------------------------------------------------+"},
    {"|                COMPUERTAS DE UN SOLO QUBIT               |"},
    {"+----------------------------------------------------------+"},
    {"|     X          1  |     Y         2  |     Z          3  |"},
    {"+----------------------------------------------------------+"},
    {"|     H          4  |     S         5  |     T          6  |"},
    {"+----------------------------------------------------------+"}
};
std::string com_2qu [8][60] = {
    {"+----------------------------------------------------------+"},
    {"|                  COMPUERTAS DE DOS QUBITS                |"},
    {"+----------------------------------------------------------+"},
    {"|    RX          1  |    RY         2  |    RZ          3  |"},
    {"+----------------------------------------------------------+"},
    {"|    CX          4  |    CZ         5  |   SWAP         6  |"},
    {"+----------------------------------------------------------+"}  
};
std::string com_3qu [8][60] = {
    {"+----------------------------------------------------------+"},
    {"|                  COMPUERTAS DE TRES QUBITS               |"},
    {"+----------------------------------------------------------+"},
    {"|   CCX          1                |   CCZ         2        |"},
    {"+----------------------------------------------------------+"},
    {"|   CONTROLLED SWAP      3                                 |"},
    {"+----------------------------------------------------------+"}  
};

//MENU DE ESFERA DE BLOCH
std::string menu_esfera_bloch[16][60] = {
    {"+----------------------------------------------------------+"},
    {"|            CREA TU REPRESENTACION DE QUBIT EN            |"},
    {"|                      ESFERA DE BLOCH                     |"},
    {"+----------------------------------------------------------+"},
    {"|  Agregar angulo theta                                 1  |"},
    {"+----------------------------------------------------------+"},
    {"|  Agregar angulo PI                                    2  |"},
    {"+----------------------------------------------------------+"},
    {"|  Mostrar valores de theta y PI                        3  |"},
    {"+----------------------------------------------------------+"},
    {"|  ¿Generar pdf?                                       4   |"},
    {"+----------------------------------------------------------+"},
    {"|  Confirmar y enviar                                   5  |"},
    {"+----------------------------------------------------------+"},
    {"|  Salir                                                6  |"},
    {"+----------------------------------------------------------+"}
};

void menu_inicioo(string cont){
    std::string espacio;
    std::string op;
    do{
        op = " ";
        do{
            system("cls");
            for(int i = 0; i<9; i++){
                for(int j = 0; j<60; j++){
                    cout << menu_inicio[i][j];;
                }
                cout << endl;
            }
            cout << "Ingrese una opcion: " << endl;
            cin >> op;
            if(op!= "1" && op!="2" && op!="3"){
                cout << "Opcion no valida, intente otra vez (inrgese cualquier letra y enter)";
                cin >> espacio;
            }
        }while(op!= "1" && op!="2" && op!="3");

        if(op == "1"){
            iniciar_sesion(cont);
            op = " ";
        }else if(op == "2"){
            crear_cuenta(cont);
            op = " ";
        }else{
            cout << endl <<  "Hasta luego!!! :D";
            exit(EXIT_FAILURE);// sale del programa automáticamente
        }
    }while(op != "3");
    
}


//MENU DE USUARIO
void menu_procesoss(int id){ //recibe id para hacer procesos con este id
    int op;
    string espacio;
    do{
        do{
            system("cls");
            cout << endl << "ID:" << id << endl;
            for(int i =0; i<19; i++){
                for(int j = 0; j<94; j++){
                    cout << menu_procesos[i][j];
                }
                cout << endl;
            }
            cout << endl << "Ingrese opcion: ";
            cin >> op;

            if(op <1 || op > 11){
                cout << endl << "ERROR: su opcion no es valida, intnte de nuevo (presione cualquier letra y enter): ";
                cin >> espacio;
            }  
        } while (op <1 || op > 11);
        switch(op){
            case 1://circuitos
                // circuitos(id);
                break;
            case 2://esfera de bloch
                esfera_de_bloch(id, cont);
                break;
            case 3://estados de polarizacion
                break;
            case 4://autovalores y autovectores (eigencalulos)
                break;
            case 5://gram schmidt
                break;
            case 6://descomposicion espectral
                break;
            case 7://productos tensoriales
                break;
            case 8://editar usuario
                editar_usuario(id, cont);
                break;
            case 9://borrar usuario
                borrar_usuario(id, cont);
                break;
            case 10://ver historial de operaciones
                // ver_historial(id);
                break;            
            case 11://salir
                menu_inicioo(cont);
                break;            
        }
    } while (op != 11);
}

// IMPRIMIR MENUS
void menu_editar_us(){
    for(int i =0; i<13; i++){
        for(int j = 0; j<60; j++){
            cout << editar_usuariou[i][j];
        }
        cout << endl;
    }
};

//Print bloch sphere menu
void menu_esfera_blochh(){
    for(int i =0; i<16; i++){
        for(int j = 0; j<60; j++){
            cout << menu_esfera_bloch[i][j];
        }
        cout << endl;
    }
};
#endif