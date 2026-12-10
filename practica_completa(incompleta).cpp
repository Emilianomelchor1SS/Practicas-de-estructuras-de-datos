#include <iostream>
using namespace std;
#include <vector>
#include <limits>
#include <iomanip>
void mostrarTablaRetiros(double dinero) {
    cout << "\n--- Tabla de Retiros Rapidos ---" << endl;
    for (int monto = 500; monto <= 3000; monto += 500) {
        // Si es menor a 1000 ($500), se necesitan $15 extra de comisión
        double totalNecesario = (monto < 1000) ? (monto + 15.0) : monto;

        cout << "$" << (double)monto << " -> ";
        if (dinero >= totalNecesario) {
            cout << "Disponible (Puedes retirarlo)" << endl;
        } else {
            cout << "No disponible (Saldo insuficiente)" << endl;
        }
    }
}
int leerEntero() {
    int valor;
    while (!(cin >> valor)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Entrada invalida. Ingrese un numero: ";
    }
    return valor;
}
double leerDouble() {
    double valor;
    while (!(cin >> valor)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Entrada invalida. Ingrese una cantidad: ";
    }
    return valor;
}

void retirarDinero(int retiro, double& dinero, vector<double>& transacciones) {
    if (retiro <= 0) {
        cout << "La cantidad a retirar debe ser mayor a cero." << endl;
    } else if (retiro % 100 != 0) {
        cout << "Error: La cantidad debe ser multiplo de 100 (ej. 100, 200, 500)." << endl;
    } else if (retiro > dinero) {
        cout << "Saldo insuficiente." << endl;
    } else if (retiro < 1000) {
        if (dinero < (retiro + 15)) {
            cout << "Saldo insuficiente para cubrir el retiro y la comision." << endl;
        } else {
            dinero -= (retiro + 15);
            cout << "Se ha agregado un cargo de 15 por retiro menor a 1000." << endl;
            cout << "Retiro exitoso. Saldo actual: " << dinero << endl;
            transacciones.push_back(-(retiro + 15));
        }
    } else {
        dinero -= retiro;
        cout << "Retiro exitoso. Saldo actual: " << dinero << endl;
        transacciones.push_back(-retiro);
    }
}

int main() {
    cout << fixed << setprecision(2);
vector<double> transacciones; 
double dinero =5000;
int opcion;
int PSWD=1234;
int intentos = 0;
int elec_retiro;
while (PSWD== 1234) {
    cout << "Ingrese su contraseña: ";
    PSWD = leerEntero();
    
     if (PSWD != 1234) {
                for (int i = 0; i < 2; i++) {
                    cout << "Contraseña incorrecta. Intente nuevamente: ";
                    cout << "Intento " << (2 - i) << " de 3." << endl;
                    cout << "Ingrese su contraseña: ";
                    PSWD = leerEntero();
                    if (PSWD == 1234) {
                        break; 
                    }
                    if (i == 1){
                        cout << "Se ha excedido el número de intentos, tarjeta bloqueada. Saliendo..." << endl;
                        return 0; 
                    }
                }
            }
    

 


while(true){
 do{
    cout << "Bienvenido al cajero automatico" << endl;
    cout << "1. Retirar dinero" << endl;
    cout << "2. agregar dinero" << endl;
    cout << "3. Consultar saldo" << endl;
    cout << "4. Ver historial de transacciones" << endl;
    cout << "5. Ver tabla de retiros rapidos" << endl;
    cout << "6. Salir" << endl;
    cout << "Seleccione una opcion: ";
    opcion = leerEntero();
if (opcion < 1 || opcion > 6) {
            cout << "Error: Opcion invalida. Por favor elija una opcion entre 1 y 6." << endl;
        }

 } while (opcion < 1 || opcion > 6);
switch (opcion){
    
   case 1: {
                double retiro = 0;
                cout << "Ingrese la cantidad a retirar (multiplo de 100): ";
                retiro = leerDouble();
               
                if (elec_retiro >= 1 && elec_retiro <= 7) {
                    retirarDinero(retiro, dinero, transacciones);
                }
                break;
            }
    
    case 2: {
        double deposito;
        cout << "Ingrese la cantidad a depositar: ";
        deposito = leerDouble();
        
         if (deposito <= 0 || deposito > 10000) {
            cout << "La cantidad a depositar debe ser mayor a cero y menor que 10,000." << endl;
            break;
        }
        dinero += deposito;
        transacciones.push_back(deposito);
        cout << "Deposito exitoso. Saldo actual: " << dinero << endl;
        break;
    }
    case 3: {
        cout << "Saldo actual: " << dinero << endl;

        break;
    }
    case 4: {
        cout << "Historial de transacciones:" << endl;
        for (int i = 0; i < transacciones.size(); i++) {
            cout << "Transaccion " << i + 1 << ": " << transacciones[i] << endl;
        }
        break;
    }
 case 5: {
        mostrarTablaRetiros(dinero);
        break;
    }
    case 6: {
        cout << "Gracias por usar el cajero automatico." << endl;
        return 0;
    }
}

}
}
}
