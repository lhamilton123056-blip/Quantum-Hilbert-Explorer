#ifndef User
#define User
#include <string>
class User{
    public:
        std::string nombre;
        int edad;
        std::string correo;
        std::string contrasenia;
        std::string rol;

        int id_usuario;
        std::string tipo_operacion;
        std::string descripcion;
};



#endif