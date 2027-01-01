#ifndef Bloch_Sphere
#define Bloch_Sphere
#include <string>
#include <fstream>
#include <Menus.h>
#include <limits>


void esfera_de_bloch(int id, string cont);
void menu_esfera_blochh();

void esfera_de_bloch(int id, string cont){
    int theta = 0;
    string op, espacio, op_pi;
    char resp;
    // char  resp2;
    char p[5] = "No";//saber si se divira entre pi o no
    char pdf[5] = "No";//Generar pdf?
    int angulo = 1;

    bool hizo_op = false;
    fstream archivo, op_he, ob_nomus;

    do{
        do{
            system("cls");
            menu_esfera_blochh();
            cout << endl << "Ingrese opcion: ";
            cin >> op;
            if(op != "1" && op != "2" && op != "3" && op != "4" && op != "5" && op!="6"){
                cout << endl << "Opcion no valida, ingrese cualquier letra y enter para volver a preguntar: ";
                cin >> espacio;
            }
        }while(op != "1" && op != "2" && op != "3" && op != "4" && op != "5" && op != "6");

            if(op == "1"){
                cout << endl << "1";
            }else if(op == "2"){
                cout << endl << "2";

            }else if(op == "3"){
                cout << endl << "3";

            }else if(op == "4"){
                cout << endl << "4";

            }else if(op == "5"){
                cout << endl << "5";

            }else{
                cout << endl << "6";

            }


    }while(resp == 's' || resp == 'S');
    
}



#endif