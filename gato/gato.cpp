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
bool esMovimientoValido(const char tablero[3][3], int casilla) {
    if (casilla < 1 || casilla > 9) {
        return false;
    }
    int fila = (casilla - 1) / 3;
    int col = (casilla - 1) % 3;
    
    return (tablero[fila][col] != 'X' && tablero[fila][col] != 'O');
}
void colocarFicha(char tablero[3][3], int casilla, char jugador) {
    int fila = (casilla - 1) / 3;
    int col = (casilla - 1) % 3;
    tablero[fila][col] = jugador;
}
bool verificarGanador(const char tablero[3][3], char jugador) {
    for (int i = 0; i < 3; i++) {
        if ((tablero[i][0] == jugador && tablero[i][1] == jugador && tablero[i][2] == jugador) ||
            (tablero[0][i] == jugador && tablero[1][i] == jugador && tablero[2][i] == jugador)) {
            return true;
        }
    }
    if ((tablero[0][0] == jugador && tablero[1][1] == jugador && tablero[2][2] == jugador) ||
        (tablero[0][2] == jugador && tablero[1][1] == jugador && tablero[2][0] == jugador)) {
        return true;
    }
    return false;
}
bool tableroLleno(const char tablero[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (tablero[i][j] != 'X' && tablero[i][j] != 'O') {
                return false;
            }
        }
    }
    return true;
}
void jugar() {
    char tablero[3][3];
    char jugadorActual = 'X';
    bool juegoTerminado = false;
    int casillaElegida;

    inicializarTablero(tablero);

    cout << "=== JUEGO DE GATO (TRES EN RAYA) ===\n";

    while (!juegoTerminado) {
        mostrarTablero(tablero);
        cout << "Turno del jugador [" << jugadorActual << "]. Elige una casilla (1-9): ";
        
        if (!(cin >> casillaElegida)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Entrada invalida. Por favor ingresa un numero del 1 al 9.\n";
            continue;
        }

        if (!esMovimientoValido(tablero, casillaElegida)) {
            cout << "Movimiento invalido o casilla ocupada. Intenta de nuevo.\n";
            continue;
        }

        colocarFicha(tablero, casillaElegida, jugadorActual);

        if (verificarGanador(tablero, jugadorActual)) {
            mostrarTablero(tablero);
            cout << "Felicidades! El jugador [" << jugadorActual << "] ha ganado la partida.\n";
            juegoTerminado = true;
        } else if (tableroLleno(tablero)) {
            mostrarTablero(tablero);
            cout << "Empate! El tablero esta lleno.\n";
            juegoTerminado = true;
        } else {
            jugadorActual = (jugadorActual == 'X') ? 'O' : 'X';
        }
    }
}
int main(){
    jugar();
    return 0;
}

