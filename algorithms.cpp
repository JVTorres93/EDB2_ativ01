#include "algorithms.h"
#include <vector>
#include <random>

using namespace std;

// Gera vetor aleatório que será ordenado no Bubble Sort
vector<int> generateRandomVector(int size) {
    vector<int> vec(size);
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dis(1, 1000000);

    for (int i = 0; i < size; ++i) {
        vec[i] = dis(gen);
    }
    return vec;
}

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(const vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) return mid; // Elemento encontrado
        if (arr[mid] < target) left = mid + 1; // Busca na metade direita
        else right = mid - 1; // Busca na metade esquerda
    }
    return -1; // Elemento não encontrado
}