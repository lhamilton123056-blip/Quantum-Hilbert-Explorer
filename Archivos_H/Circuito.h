#ifndef Circuito
#define Circuito

enum compuertas{
    X,
    Y,
    Z,
    H,
    S,
    T,
    SWAP,
    RX,
    RY,
    RZ,
    CX,
    CCX,
    CZ,
    CCZ,
    CONTROLLED_SWAP
};

struct circuito{
    int referencia;
    int *qubits;
    compuertas valor;
    circuito *liga;
    int cant_qu;
};

void circuitos(int id);
circuito* Agregar_delante(circuito* p, int *qubits, int valor, int r, int cant_qu);   //Ya
circuito* Agregar_antes_de_ref(circuito* p, int *qubits, int valor, int r, int ref2, int cant_qu); //ya 
circuito* Agregar_atras(circuito* p, int *qubits, int valor, int r, int cant_qu); // ya
circuito* Agregar_despues_ref(circuito* p, int *qubits, int valor, int r, int ref2, int cant_qu); //ya
circuito* Borrar_delante(circuito* p); // ya
circuito* Borrar_atras(circuito* p); //ya 
circuito* Borrar_antes_de_ref(circuito* p, int ref2);
circuito* Borrar_despues_de_referencia(circuito* p,int ref2);
circuito* eliminar(circuito* q); //ya
void mostrar(circuito *p);
circuito* crear();

#endif