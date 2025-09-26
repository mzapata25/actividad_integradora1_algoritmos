/*
Autor: Mateo Rodrigo Zapata Crapa (A01708573)
Fecha: 25/09/2025
Descripción: Programa correspondiente a la Situación Problema 1 de la asignatura de
Análisis y diseño de algoritmos avanzados, conteniendo una solución para el problema
que ha sido proporcionado.
*/

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;


void eleccionConjunto(int numConjunto, string& trans1, string& trans2, string& mal1, string& mal2, string& mal3){
    if (numConjunto == 0){
        ifstream archivo1("Strings/Grupo_0/transmission01.txt");
        stringstream buffer1;
        buffer1 << archivo1.rdbuf();
        trans1 = buffer1.str();
        ifstream archivo2("Strings/Grupo_0/transmission02.txt");
        stringstream buffer2;
        buffer2 << archivo2.rdbuf();
        trans2 = buffer2.str();
        ifstream archivo3("Strings/Grupo_0/mcode01.txt");
        stringstream buffer3;
        buffer3 << archivo3.rdbuf();
        mal1 = buffer3.str();
        ifstream archivo4("Strings/Grupo_0/mcode02.txt");
        stringstream buffer4;
        buffer4 << archivo4.rdbuf();
        mal2 = buffer4.str();
        ifstream archivo5("Strings/Grupo_0/mcode03.txt");
        stringstream buffer5;
        buffer5 << archivo5.rdbuf();
        mal3 = buffer5.str();
    }
    if (numConjunto == 1){
        ifstream archivo1("Strings/Grupo_1/transmission11.txt");
        stringstream buffer1;
        buffer1 << archivo1.rdbuf();
        trans1 = buffer1.str();
        ifstream archivo2("Strings/Grupo_1/transmission12.txt");
        stringstream buffer2;
        buffer2 << archivo2.rdbuf();
        trans2 = buffer2.str();
        ifstream archivo3("Strings/Grupo_1/mcode11.txt");
        stringstream buffer3;
        buffer3 << archivo3.rdbuf();
        mal1 = buffer3.str();
        ifstream archivo4("Strings/Grupo_1/mcode12.txt");
        stringstream buffer4;
        buffer4 << archivo4.rdbuf();
        mal2 = buffer4.str();
        ifstream archivo5("Strings/Grupo_1/mcode13.txt");
        stringstream buffer5;
        buffer5 << archivo5.rdbuf();
        mal3 = buffer5.str();
    }
    if (numConjunto == 2){
        ifstream archivo1("Strings/Grupo_2/transmission21.txt");
        stringstream buffer1;
        buffer1 << archivo1.rdbuf();
        trans1 = buffer1.str();
        ifstream archivo2("Strings/Grupo_2/transmission22.txt");
        stringstream buffer2;
        buffer2 << archivo2.rdbuf();
        trans2 = buffer2.str();
        ifstream archivo3("Strings/Grupo_2/mcode21.txt");
        stringstream buffer3;
        buffer3 << archivo3.rdbuf();
        mal1 = buffer3.str();
        ifstream archivo4("Strings/Grupo_2/mcode22.txt");
        stringstream buffer4;
        buffer4 << archivo4.rdbuf();
        mal2 = buffer4.str();
        ifstream archivo5("Strings/Grupo_2/mcode23.txt");
        stringstream buffer5;
        buffer5 << archivo5.rdbuf();
        mal3 = buffer5.str();
    }
    if (numConjunto == 3){
        ifstream archivo1("Strings/Grupo_3/transmission31.txt");
        stringstream buffer1;
        buffer1 << archivo1.rdbuf();
        trans1 = buffer1.str();
        ifstream archivo2("Strings/Grupo_3/transmission32.txt");
        stringstream buffer2;
        buffer2 << archivo2.rdbuf();
        trans2 = buffer2.str();
        ifstream archivo3("Strings/Grupo_3/mcode31.txt");
        stringstream buffer3;
        buffer3 << archivo3.rdbuf();
        mal1 = buffer3.str();
        ifstream archivo4("Strings/Grupo_3/mcode32.txt");
        stringstream buffer4;
        buffer4 << archivo4.rdbuf();
        mal2 = buffer4.str();
        ifstream archivo5("Strings/Grupo_3/mcode33.txt");
        stringstream buffer5;
        buffer5 << archivo5.rdbuf();
        mal3 = buffer5.str();
    }
    if (numConjunto == 4){
        ifstream archivo1("Strings/Grupo_4/transmission41.txt");
        stringstream buffer1;
        buffer1 << archivo1.rdbuf();
        trans1 = buffer1.str();
        ifstream archivo2("Strings/Grupo_4/transmission42.txt");
        stringstream buffer2;
        buffer2 << archivo2.rdbuf();
        trans2 = buffer2.str();
        ifstream archivo3("Strings/Grupo_4/mcode41.txt");
        stringstream buffer3;
        buffer3 << archivo3.rdbuf();
        mal1 = buffer3.str();
        ifstream archivo4("Strings/Grupo_4/mcode42.txt");
        stringstream buffer4;
        buffer4 << archivo4.rdbuf();
        mal2 = buffer4.str();
        ifstream archivo5("Strings/Grupo_4/mcode43.txt");
        stringstream buffer5;
        buffer5 << archivo5.rdbuf();
        mal3 = buffer5.str();
    }
    if (numConjunto == 5){
        ifstream archivo1("Strings/Grupo_5/transmission51.txt");
        stringstream buffer1;
        buffer1 << archivo1.rdbuf();
        trans1 = buffer1.str();
        ifstream archivo2("Strings/Grupo_5/transmission52.txt");
        stringstream buffer2;
        buffer2 << archivo2.rdbuf();
        trans2 = buffer2.str();
        ifstream archivo3("Strings/Grupo_5/mcode51.txt");
        stringstream buffer3;
        buffer3 << archivo3.rdbuf();
        mal1 = buffer3.str();
        ifstream archivo4("Strings/Grupo_5/mcode52.txt");
        stringstream buffer4;
        buffer4 << archivo4.rdbuf();
        mal2 = buffer4.str();
        ifstream archivo5("Strings/Grupo_5/mcode53.txt");
        stringstream buffer5;
        buffer5 << archivo5.rdbuf();
        mal3 = buffer5.str();
    }
    if (numConjunto == 6){
        ifstream archivo1("Strings/Grupo_6/transmission61.txt");
        stringstream buffer1;
        buffer1 << archivo1.rdbuf();
        trans1 = buffer1.str();
        ifstream archivo2("Strings/Grupo_6/transmission62.txt");
        stringstream buffer2;
        buffer2 << archivo2.rdbuf();
        trans2 = buffer2.str();
        ifstream archivo3("Strings/Grupo_6/mcode61.txt");
        stringstream buffer3;
        buffer3 << archivo3.rdbuf();
        mal1 = buffer3.str();
        ifstream archivo4("Strings/Grupo_6/mcode62.txt");
        stringstream buffer4;
        buffer4 << archivo4.rdbuf();
        mal2 = buffer4.str();
        ifstream archivo5("Strings/Grupo_6/mcode63.txt");
        stringstream buffer5;
        buffer5 << archivo5.rdbuf();
        mal3 = buffer5.str();
    }
}


// Función para calcular el arreglo LPS
// Este es el paso de pre-procesamiento del patrón (mcode).
void calcularLPS(const string& patron, vector<int>& lps) {
    int longitud = 0;
    lps[0] = 0;
    int i = 1;

    while (i < patron.length()) {
        if (patron[i] == patron[longitud]) {
            longitud++;
            lps[i] = longitud;
            i++;
        } else {
            if (longitud != 0) {
                longitud = lps[longitud - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

// Función para buscar el patrón en el texto usando KMP
// Devuelve el índice de la primera aparición o -1 si no se encuentra.
int buscarKMP(const string& texto, const string& patron) {
    int n = texto.length();
    int m = patron.length();

    if (m == 0) return 0;
    if (n == 0) return -1;
    vector<int> lps(m);
    calcularLPS(patron, lps);

    int i = 0;
    int j = 0;
    while (i < n) {
        if (patron[j] == texto[i]) {
            i++;
            j++;
        }

        if (j == m) {
            return i - j;
        } else if (i < n && patron[j] != texto[i]) {
            if (j != 0) {
                j = lps[j - 1];
            } else {
                i++;
            }
        }
    }

    return -1; 
}

string encontrarPalindromoMasLargo(const string& texto) {
    if (texto.empty()) {
        return "";
    }

    string T = "#";
    for (char c : texto) {
        T += c;
        T += '#';
    }

    int n = T.length();
    vector<int> P(n, 0);

    int C = 0;
    int R = 0;

    for (int i = 1; i < n - 1; i++) {
        int i_mirror = 2 * C - i;

        if (R > i) {
            P[i] = min(R - i, P[i_mirror]);
        } else {
            P[i] = 0;
        }

        while (i - 1 - P[i] >= 0 && i + 1 + P[i] < n && T[i + 1 + P[i]] == T[i - 1 - P[i]]) {
            P[i]++;
        }
        if (i + P[i] > R) {
            C = i;
            R = i + P[i];
        }
    }

    int maxLen = 0;
    int centroMax = 0;
    for (int i = 0; i < n; i++) {
        if (P[i] > maxLen) {
            maxLen = P[i];
            centroMax = i;
        }
    }

    int inicio = (centroMax - maxLen) / 2;
    return texto.substr(inicio, maxLen);
}

// Estructura para guardar el resultado de la búsqueda
struct ResultadoLCS {
    string subcadena;
    int posTexto1 = -1; // Posición de inicio en el primer texto (-1 si no se encuentra)
    int posTexto2 = -1; // Posición de inicio en el segundo texto (-1 si no se encuentra)
};

// Función para devolver la LCS y sus posiciones de inicio
ResultadoLCS encontrarLCSConPosiciones(const string& texto1, const string& texto2) {
    int m = texto1.length();
    int n = texto2.length();

    if (m == 0 || n == 0) {
        return {}; // Devuelve una estructura vacía
    }

    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    
    int maxLength = 0;
    int endIndexTexto1 = 0;
    int endIndexTexto2 = 0;

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (texto1[i - 1] == texto2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;

                if (dp[i][j] > maxLength) {
                    maxLength = dp[i][j];
                    endIndexTexto1 = i - 1;
                    endIndexTexto2 = j - 1;
                }
            } else {
                dp[i][j] = 0;
            }
        }
    }

    if (maxLength == 0) {
        return {};
    }

    int start1 = endIndexTexto1 - maxLength + 1;
    int start2 = endIndexTexto2 - maxLength + 1;

    ResultadoLCS resultado;
    resultado.subcadena = texto1.substr(start1, maxLength);
    resultado.posTexto1 = start1;
    resultado.posTexto2 = start2;
    
    return resultado;
}


int main(){
    cout << "Bienvenido al programa correspondiente a la solucion de la Situacion Problema 1.";
    string transmission1;
    string transmission2;
    string mcode1;
    string mcode2;
    string mcode3;
    int numeroConjunto;
    cout << endl << "Elige, del 0 al 6 para probar con diferentes combinaciones: ";
    cin >> numeroConjunto;
    eleccionConjunto(numeroConjunto, transmission1, transmission2, mcode1, mcode2, mcode3);
    cout << endl;
    cout << "Archivo transmission1" << endl;
    cout << transmission1 << endl << endl;
    cout << "Archivo transmission2" << endl;
    cout << transmission2 << endl << endl;
    cout << "Archivo mcode1" << endl;
    cout << mcode1 << endl << endl;
    cout << "Archivo mcode2" << endl;
    cout << mcode2 << endl << endl;
    cout << "Archivo mcode3" << endl;
    cout << mcode3 << endl << endl;
    cout << "transmision 1" << endl << endl;
    int pos1 = buscarKMP(transmission1, mcode1);
    cout << "mcode 1" << endl;
    if (pos1 != -1) {
        cout << "(true) Posicion inicial: " << pos1 << endl;
    } else {
        cout << "(false) Cadena no encontrada en la transmision" << endl;
    }
    int pos2 = buscarKMP(transmission1, mcode2);
    cout << "mcode 2" << endl;
    if (pos2 != -1) {
        cout << "(true) Posicion inicial: " << pos2 << endl;
    } else {
        cout << "(false) Cadena no encontrada en la transmision" << endl;
    }
    int pos3 = buscarKMP(transmission1, mcode3);
    cout << "mcode 3" << endl;
    if (pos3 != -1) {
        cout << "(true) Posicion inicial: " << pos3 << endl;
    } 
    else {
        cout << "(false) Cadena no encontrada en la transmision" << endl;
    }
    cout << endl << "transmision 2" << endl << endl;
    cout << "mcode 1" << endl;
    int pos4 = buscarKMP(transmission2, mcode1);
    if (pos4 != -1) {
        cout << "(true) Posicion inicial: " << pos4 << endl;
    } else {
        cout << "(false) Cadena no encontrada en la transmision" << endl;
    }
    cout << "mcode 2" << endl;
    int pos5 = buscarKMP(transmission2, mcode2);
    if (pos5 != -1) {
        cout << "(true) Posicion inicial: " << pos5 << endl;
    } else {
        cout << "(false) Cadena no encontrada en la transmision" << endl;
    }
    cout << "mcode 3" << endl;
    int pos6 = buscarKMP(transmission2, mcode3);
    if (pos6 != -1) {
        cout << "(true) Posicion inicial: " << pos6 << endl;
    } else {
        cout << "(false) Cadena no encontrada en la transmision" << endl;
    }
    cout << endl << "--- Analizando transmission1.txt ---" << endl;
    string palindromo1 = encontrarPalindromoMasLargo(transmission1);
    if (!palindromo1.empty()) {
        cout << "El palindromo mas largo encontrado es:" << endl;
        cout << "'" << palindromo1 << "'" << endl;
        cout << "Longitud: " << palindromo1.length() << endl;
    } else {
        cout << "No se encontraron palindromos." << endl;
    }

    cout << "\n--- Analizando transmission2.txt ---" << endl;
    string palindromo2 = encontrarPalindromoMasLargo(transmission2);
    if (!palindromo2.empty()) {
        cout << "El palindromo mas largo encontrado es:" << endl;
        cout << "'" << palindromo2 << "'" << endl;
        cout << "Longitud: " << palindromo2.length() << endl;
    } else {
        cout << "No se encontraron palindromos." << endl;
    }

     cout << "--- Buscando la subcadena comun mas larga y sus posiciones ---" << endl;
    
    ResultadoLCS resultado = encontrarLCSConPosiciones(transmission1, transmission2);
    if (resultado.posTexto1 != -1) {
        cout << "Subcadena encontrada: '" << resultado.subcadena << "'" << endl;
        cout << "  - Inicia en la posicion " << resultado.posTexto1 << " del archivo transmission1.txt" << endl;
        cout << "  - Inicia en la posicion " << resultado.posTexto2 << " del archivo transmission2.txt" << endl;
    } else {
        cout << "No se encontro ninguna subcadena comun." << endl;
    }
    return 0;
}