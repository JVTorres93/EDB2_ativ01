#include <iostream>
#include <chrono>
#include <fstream>
#include "algorithms.h"

using namespace std;
using namespace std::chrono;

int main() {
    // Inicializa os arquivos CSV
    ofstream fileBubble("bubble_data.csv");
    ofstream fileBinary("binary_data.csv");

    fileBubble << "N,Time_ms\n";
    fileBinary << "N,Time_ns\n";

    // Vetor com as entradas (N)
    vector<int> sizes = {1000, 5000, 10000, 20000, 30000};

    cout << "Iniciando testes...\n";

    for (int n : sizes) {
        // Cria array aleatorio
        vector<int> arr = generateRandomVector(n);

        // --- Inicia teste do Bubble Sort ---
        vector<int> arrBubble = arr; 

        // Medição do tempo
        auto startBubble = high_resolution_clock::now();
        bubbleSort(arrBubble);
        auto stopBubble = high_resolution_clock::now();

        auto durationBubble = duration_cast<milliseconds>(stopBubble - startBubble);
        fileBubble << n << "," << durationBubble.count() << "\n";
        cout << "Bubble Sort (N=" << n << "): " << durationBubble.count() << " ms\n";



        // --- Inicia teste do Binary Search (Worst Case) ---
        int target = -1; 
        int repeticoes = 100000;

        // Medição do tempo 
        auto startBinary = high_resolution_clock::now();
        
         // Repetições para diluir ruído
        for (int i = 0; i < repeticoes; i++) {
            binarySearch(arrBubble, target);
        }
        
        auto stopBinary = high_resolution_clock::now();

        auto durationBinary = duration_cast<nanoseconds>(stopBinary - startBinary);
        long long tempoMedio = durationBinary.count() / repeticoes; 
        
        // Cálculo da média
        fileBinary << n << "," << tempoMedio << "\n";
        cout << "Binary Search (N=" << n << "): " << tempoMedio << " ns (Media)\n";
    }

    // Fecha e salva arquivos CSV
    fileBubble.close();
    fileBinary.close();
    
    cout << "Testes finalizados.\n";

    return 0;
}