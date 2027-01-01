#ifndef Bloch_Sphere
#define Bloch_Sphere
#include <string>
#include <fstream>
#include <Menus.h>
#include <limits>

void menu_procesoss(int id);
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
                system("cls");
                cout << endl << "Ingrese el angulo theta: ";
                cin >> theta;
            }else if(op == "2"){
                string r;
                string xd;
                do{
                    system("cls");
                    cin.ignore();
                    cout << endl << "¿Desea que el angulo se divida por PI? s(Si)/n(No): ";
                    cin >> r;
                    if(r != "s" && r != "S" && r != "n" && r != "N"){
                        cout << endl << "Opcion invalida, ingrese cualquier letra y presione enter: ";
                        cin >> xd;
                    }
                }while(r != "s" && r != "S" && r != "n" && r != "N");
                    if(r == "s" || r == "S"){
                        strcpy(p,"Si");
                        cout << endl << "Ingrese el angulo  para PI/angulo ";
                        cin >> angulo;
                    }else{
                        string xd2;
                        system("cls");
                        cout << "Ingrese el angulo: ";
                        cin >> angulo;
                    }

            }else if(op == "3"){
                system("cls");
                cout << endl << "Valor de theta: " << theta;
                if(strcmp(p, "Si") == 0 )
                    cout << endl << "Valor de Pi/angulo: PI/" << angulo;
                else
                    cout << endl << "Valor de pi en angulo: " << angulo;
            }else if(op == "4"){
                char valor[5] = "Si";
                strcpy(pdf, valor);//copia el valor "si" a pdf 
                cout << endl << "Listo para hacerse pdf";
            }else if(op == "5"){
                archivo.open("CQuaprosxdxd.txt", ios::out | ios::trunc);
                archivo << 2 << endl << theta << endl << p << endl <<  angulo << endl << pdf << endl;
                archivo.close();
                system("python output/PROCESOS_CUANTICOS.py");
                // system("python output/PROCESOS_CUANTICOS.py");
                hizo_op = true;
            }else{
                menu_procesoss(id);
                break;
            }
            string xd;
            cin.ignore();
            do{
                cout << endl << "Seguir con esfera de bloch? s(si)/n(no): ";
                cin >> resp;
                if(resp != 's' && resp != 'S' && resp != 'n' && resp != 'N' ){
                    cout << "Respuesta invalida, presione cualquier letra y enter para intentar de nuevo: ";
                    cin >>  xd;
                }
            } while (resp != 's' && resp != 'S' && resp != 'n' && resp != 'N' );

    }while(resp == 's' || resp == 'S');
    
    
}



#endif