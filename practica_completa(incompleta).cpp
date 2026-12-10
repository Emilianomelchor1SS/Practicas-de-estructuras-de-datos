#include <iostream>
using namespace std;
#include <vector>

void retirarDinero(int retiro, int& dinero, vector<int>& transacciones) {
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
vector<int> transacciones; 
int dinero =5000;
int opcion;
int PSWD=1234;
int intentos = 0;
int elec_retiro;


while (PSWD== 1234) {
    cout << "Ingrese su contraseña: ";
    cin >> PSWD;
    
     if (PSWD != 1234) {
                for (int i = 0; i < 2; i++) {
                    cout << "Contraseña incorrecta. Intente nuevamente: ";
                    cin >> PSWD;
                    if (PSWD == 1234) {
                        break; 
                    }
                    if (i == 1){
                        cout << "Se ha excedido el número de intentos. Saliendo..." << endl;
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
    cout << "5. Salir" << endl;
    cout << "Seleccione una opcion: ";
    cin >> opcion;
 } while (opcion < 1 || opcion > 5);
switch (opcion){
    
   case 1: {
                int retiro = 0;
                cout << "Retiros rapidos:" << endl;
                cout << "1. 500" << endl;
                cout << "2. 1000" << endl;
                cout << "3. 1500" << endl;
                cout << "4. 2000" << endl;
                cout << "5. 2500" << endl;
                cout << "6. 3000" << endl;
                cout << "7. Ingrese otra cantidad" << endl;
                cout << "Seleccione una opcion: ";
                cin >> elec_retiro;

                switch (elec_retiro) {
                    case 1: retiro = 500; break;
                    case 2: retiro = 1000; break;
                    case 3: retiro = 1500; break;
                    case 4: retiro = 2000; break;
                    case 5: retiro = 2500; break;
                    case 6: retiro = 3000; break;
                    case 7:
                        cout << "Ingrese la cantidad a retirar: ";
                        cin >> retiro;
                        break;
                    default:
                        cout << "Opcion de retiro invalida." << endl;
                        break;
                }

               
                if (elec_retiro >= 1 && elec_retiro <= 7) {
                    retirarDinero(retiro, dinero, transacciones);
                }
                break;
            }
    
    case 2: {
        int deposito;
        cout << "Ingrese la cantidad a depositar: ";
        cin >> deposito;
        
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
        cout << "Gracias por usar el cajero automatico." << endl;
        return 0;
    }
}

}
}
}
