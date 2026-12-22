#ifndef User
#define User
#include <string>
#include <fstream>
#include <Menus.h>
struct usuario_str{
        std::string nombre;
        int edad;
        std::string correo;
        std::string contrasenia;
        std::string rol;

        int id_usuario;
        std::string tipo_operacion;
        std::string descripcion;
};

struct historial_registro{
    int id_usuario;
    std::string tipo_operacion;
    std::string descripcion;
};

//INICIO (CREAR CUENTA, INICIAR SESION)
void iniciar_sesion(string cont);
void crear_cuenta(string cont);
void editar_usuario(int id, string cont);
void editar_menu(int id, string cont);
// void borrar_usuario(int id);
// void ver_historial(int id);


//Inicio de sesión
void iniciar_sesion(string cont){
    usuario_str ins[1];
    int longcorreo, longcontra, intentos = 0;
    fstream archivo, archivo2;
    string lo_que_seaxd;
    do{
        system("cls");
        cout << "|          INICIO DE SESION      intentos: "<<intentos<<"    |" << endl;
        cin.ignore();
        cout << "Ingrese su nombre: ";
        getline(cin, ins[0].nombre);
        
        do{
            cout << "Ingrese su correo electronico: ";
            cin >> ins[0].correo;
            longcorreo = ins[0].correo.length();
            
            if(longcorreo < 6)
                cerr << "Error, minimo 7 caracteres para validacion de inicio de sesion" << endl;
        }while(longcorreo < 6);


        do{
            cout << "Ingrese su contrasenia: ";
            cin >> ins[0].contrasenia;
            longcontra = ins[0].contrasenia.length();
            if(longcontra < 10)
                cerr << "La contrasenia debe tener al menos 10 caracteres para poder iniciar sesion" << endl;
        }while(longcontra < 10);


        string comando =
            "cmd /c \"\"C:\\xampp\\mysql\\bin\\mysql.exe\" "
            "-h 127.0.0.1 -P 3306 "
            "-u root -p" + cont +
            " -N -s "
            "-e \"SELECT rol FROM QUANTUM_EXPLORER.user "
            "WHERE name_u = '" + ins[0].nombre +
            "' AND email = '" + ins[0].correo +
            "' AND passwordd = '" + ins[0].contrasenia +
            "';\" > resultado.txt\"";
    
        system(comando.c_str());
        archivo.open("resultado.txt", ios::in);
        std::string rol;

        if(getline(archivo, rol)){
            if(rol == "USUARIO"){
                string comando2 =
                    "cmd /c \"\"C:\\xampp\\mysql\\bin\\mysql.exe\" "
                    "-h 127.0.0.1 -P 3306 "
                    "-u root -N -s -p" + cont +
                    " -e \"SELECT id FROM QUANTUM_EXPLORER.user "
                    "WHERE name_u = '" + ins[0].nombre +
                    "' AND email = '" + ins[0].correo +
                    "' AND passwordd = '" + ins[0].contrasenia +
                    "';\" > resultado2.txt\"";       
            
                system(comando2.c_str());
                archivo2.open("resultado2.txt", ios::in);
                std::string idd;
                getline(archivo2, idd);

                int id = stoi(idd);
                archivo2.close();
                remove("resultado2.txt");

                archivo.close();
                remove("resultado.txt");
                menu_procesoss(id);

            }else{
                archivo.close();
                remove("resultado.txt");
                //menu_adminn();
            }
        }else{
            intentos++;
            archivo.close();
            remove("resultado.txt");
            cout << endl << "No se pudo iniciar sesion, intentos permitidos -> 3, inserte cualquier letra para continuar: ";
            cin >> lo_que_seaxd;        
        }

        if(intentos == 3){
            cout << "Numero de intentos limitado, presione cualquier letra para conituar: ";
            cin >> lo_que_seaxd;
            archivo.close();
            remove("resultado.txt");
            menu_inicioo(cont);            
        }


        
    
    }while(intentos !=3);
}


//CREAR CUENTA
void crear_cuenta(string cont){
    system("cls");
    usuario_str us[1];
    int longcorreo, longcontra;
    cout << "|                        CREA UNA CUENTA                       |" << endl << endl;
    cin.ignore();
    cout << "Ingrese su nombre: ";
    getline(cin, us[0].nombre);
    do{
        cout << "Ingrese su edad: ";
        cin >> us[0].edad;
        if(us[0].edad < 2 || us[0].edad > 125)
            cerr << "No se puede tener una edad menor a 2 o mayor a 125" << endl;
    } while (us[0].edad < 2 || us[0].edad > 125); //literalmente 
    do{
        cin.ignore();
        cout << "Ingrese su correo electronico: ";
        getline(cin, us[0].correo);
        longcorreo = us[0].correo.length();
         if(longcorreo < 6)
            cerr << "Error, minimo 7 caracteres" << endl;
    } while (longcorreo < 6);
    do{
        cout << "Ingrese su contrasenia: ";
        cin >> us[0].contrasenia;
        longcontra = us[0].contrasenia.length();
        if(longcontra < 10)
            cerr << "La contrasenia debe tener al menos 10 caracteres" << endl;
    } while (longcontra < 10);
    us[0].rol = "USUARIO";
    string datos = us[0].nombre + "','" + to_string(us[0].edad) + "','" + to_string(0) + "','"+ us[0].correo + "','"+us[0].contrasenia+ "','" +  us[0].rol;
    string comando =
        "cmd /c \"\"C:\\xampp\\mysql\\bin\\mysql.exe\" "
        "-h 127.0.0.1 -P 3306 "
        "-u root -p" + cont +
        " -e \"INSERT INTO QUANTUM_EXPLORER.user"
        "(name_u, age, operations, email, passwordd, rol) "
        "VALUES('" + datos + "');\" > nul 2>&1";
    system(comando.c_str());
    fstream archivo;


    string comando2 =
    "cmd /c \"\"C:\\xampp\\mysql\\bin\\mysql.exe\" "
    "-h 127.0.0.1 -P 3306"
    " -u root -N -s -p" + cont +
    " -e \"SELECT id FROM QUANTUM_EXPLORER.user "
    "WHERE name_u = '" + us[0].nombre +
    "' AND email = '" + us[0].correo +
    "' AND passwordd = '" + us[0].contrasenia +
    "';\" > resultado2.txt\"";



    system(comando2.c_str());
    archivo.open("resultado2.txt", ios::in);
    string idd;
    getline(archivo, idd);
    int id = stoi(idd);
    remove("resultado2.txt");

    menu_procesoss(id);
}
void editar_usuario(int id, string cont){
    fstream arch;
    string contrasenia;
    int intentos = 0;
    string linea, lo_que_sea;
    do{
        system("cls");
        cout << "|              EDITAR USUARIO       intentos: "<< intentos << "           |" << endl;
        cout << "Ingrese contrasenia: ";
        cin >> contrasenia;

/*
    string comando2 =
    "cmd /c \"\"C:\\xampp\\mysql\\bin\\mysql.exe\" "
    "-h 127.0.0.1 -P 3306"
    " -u root -N -s -p" + cont +
    " -e \"SELECT id FROM QUANTUM_EXPLORER.user "
    "WHERE name_u = '" + us[0].nombre +
    "' AND email = '" + us[0].correo +
    "' AND passwordd = '" + us[0].contrasenia +
    "';\" > resultado2.txt\"";
*/
        string comando = 
        "cmd /c \"\"C:\\xampp\\mysql\\bin\\mysql.exe\" " 
        "-h 127.0.0.1 -P 3306 "
        " -u root -N -s -p" + cont + 
        " -e \"SELECT passwordd FROM QUANTUM_EXPLORER.user "
        "WHERE passwordd = '"+ contrasenia +"';\"\" > verificacion.txt";
        system(comando.c_str());



        arch.open("verificacion.txt", ios::in);
        if(getline(arch, linea)){
            editar_menu(id, cont);
        }else{
            intentos++;
        }
        arch.close();
        if(intentos == 3){
            cout << endl << "Ha alcanzado el limite de intentos ("<< intentos << "), inserte cualquier letra para continuar: ";
            cin >> lo_que_sea;
            menu_inicioo(cont);
        }else{
            cout << endl <<  "Intentos permitidos 3, usted tiene: " << intentos << ", inserte cualquier letra para continuar:"<< endl;
            cin >> lo_que_sea;
        }
        remove("verificacion.txt");

    } while (intentos !=3);
    if(arch)
        remove("verificacion.txt");
}

void editar_menu(int id, string cont){
    cout << "HI";
}
#endif