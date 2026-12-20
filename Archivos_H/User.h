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
void iniciar_sesion(unique_ptr<sql::Statement> &stmt, unique_ptr<sql::Connection> &con);
// void crear_cuenta();
// void editar_usuario(int id);
// void editar_menu(int id);
// void borrar_usuario(int id);
// void ver_historial(int id);


//Inicio de sesión
void iniciar_sesion(unique_ptr<sql::Statement> &stmt, unique_ptr<sql::Connection> &con){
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
        
        //seleccionar la bd
        stmt->execute("USE QUANTUM_EXPLORER");
/*
        "CREATE TABLE IF NOT EXISTS user( "
        "id INT PRIMARY KEY AUTO_INCREMENT NOT NULL, "
        "name_u VARCHAR(50) NOT NULL,"
        "age INT NOT NULL, "
        "operations INT NOT NULL, "
        "email VARCHAR(30) NOT NULL, "
        "passwordd VARCHAR(20) NOT NULL, "
        "registration_date DATETIME DEFAULT CURRENT_TIMESTAMP NOT NULL, "
        "rol VARCHAR(20) NOT NULL)"
*/


        std::string comando = "cmd /c \"\"C:\\Program Files\\MySQL\\MySQL Server 8.0\\bin\\mysql.exe\" " 
        "-u root -p1234 -e\"SELECT rol, id FROM QUANTUM_EXPLORER.usuario WHERE nombre = '"+ ins[0].nombre +"' and "
        " correo = '" + ins[0].correo + "' and contrasenia = '" + ins[0].contrasenia + "';\"\" > resultado.txt ";
    
        system(comando.c_str());
        archivo.open("resultado.txt", ios::in);
        std::string rol;

        if(getline(archivo, rol)){
            if(rol != "USUARIO"){
                string comando2 = "cmd /c \"\"C:\\Program Files\\MySQL\\MySQL Server 8.0\\bin\\mysql.exe\" " //extraer id
                    "-u root -N -s -p1234 -e\"SELECT id FROM QUANTUM_EXPLORER.usuario WHERE nombre = '"+ ins[0].nombre +"' and "
                    " correo = '" + ins[0].correo + "' and contrasenia = '" + ins[0].contrasenia + "';\"\" > resultado2.txt ";         
            
                system(comando2.c_str());
                archivo2.open("resultado2.txt", ios::in);
                std::string idd;
                getline(archivo2, idd);

                int id = stoi(idd);
                // menu_procesoss(id);
                archivo2.close();
            }else{
                // menu_adminn();
            }
        }else{
            intentos++;
            cout << endl << "No se pudo iniciar sesion, intentos permitidos -> 3, inserte cualquier letra para continuar: ";
            cin >> lo_que_seaxd;        
        }

        if(intentos == 3){
            cout << "Numero de intentos limitado, presione cualquier letra para conituar: ";
            cin >> lo_que_seaxd;
            menu_inicioo(stmt);            
        }

        archivo.close();
        remove("resultado.txt");
        remove("resultado2.txt");
    
    }while(intentos !=3);
}
// void crear_cuenta(){
//     cout << "HI ;)";
// }

#endif