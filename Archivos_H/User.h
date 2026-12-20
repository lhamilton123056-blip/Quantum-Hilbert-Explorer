#ifndef User
#define User
#include <string>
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
void iniciar_sesion();
void crear_cuenta();
void editar_usuario(int id);
void editar_menu(int id);
void borrar_usuario(int id);
void ver_historial(int id);

#endif