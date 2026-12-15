#include <iostream>
#include <limits>
using namespace std;
void inicializarTablero(char tablero[3][3]) {
    char contador = '1';
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            tablero[i][j] = contador++;
        }
    }
} 
void mostrarTablero(const char tablero[3][3]) {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << "  " << tablero[i][0] << " | " << tablero[i][1] << " | " << tablero[i][2] << "\n";
        if (i < 2) {
            cout << " ---+---+---\n";
        }
    }
    cout << "\n";
}
int main(){
    char tablero[3][3];
    inicializarTablero(tablero);
    mostrarTablero(tablero);
    return 0;
}