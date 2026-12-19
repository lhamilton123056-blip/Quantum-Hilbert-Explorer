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


#endif