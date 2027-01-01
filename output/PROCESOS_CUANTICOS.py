from qiskit import *
from qiskit.visualization import *
from qiskit.quantum_info import *
from qiskit_aer import *
import numpy as np
import os
import matplotlib.pyplot as plt
from scipy.linalg import eigh

with open("CQuaprosxdxd.txt", "r" ) as arch:
        cada_lin = arch.readlines()
print(cada_lin)
datos = []
for linea in cada_lin[0:]:
    datos.append(linea.strip())

print("\n", datos, "\n")

if (datos[0] == '1'):
    print("\nCircuitos cuanticos")
    
else:
    if(datos[0] == '2'):
        cord1 = int(datos[1])
        cord2 = int(datos[3])
        print("Llego hasta aca, angulos: ", cord1, "      ", cord2)
        if(datos[2] == 'Si'):#Dividido entre PI
            coordenadas = [1, np.radians(cord1), np.pi/cord2]
        else:
            coordenadas = [1, np.radians(cord1), np.radians(cord2)]
        plt.clf()
        plt.close('all')
        if(datos[4] == 'Si'):#Generar pdf
            
            plot_bloch_vector(coordenadas,  coord_type = 'spherical')
            ruta = os.path.join(os.path.expanduser("~"), "Downloads", "Esfera_De_Bloch.pdf")
            plt.savefig(ruta)
            plt.show()
            plt.close() 
        else :
            
            plot_bloch_vector(coordenadas,  coord_type = 'spherical')
            plt.show()
            plt.close()       