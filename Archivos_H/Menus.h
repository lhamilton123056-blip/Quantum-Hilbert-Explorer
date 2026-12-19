#ifndef Menus
#define Menus
#include <string.h>

class Menus{
    public:
        std::string menu_inicio[9][60];
        std::string menu_procesos[19][94];
        std::string editar_usuariou[13][60];
        std::string menu_admin[11][60];
        std::string menu_princ_cir[13][100];

        //Menu circuitos cuánticos
        std::string com_1qu[8][60];
        std::string com_2qu[8][60];
        std::string com_3qu[8][60];
        
        //Menu esfera de Bloch
        std::string menu_esfera_bloch[16][60];
};


#endif