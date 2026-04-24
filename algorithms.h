#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include <vector>

// Ordenação Bubble Sort: O(n^2)
void bubbleSort(std::vector<int>& arr);

// Busca Binária: O(log n)
int binarySearch(const std::vector<int>& arr, int target);

// Gera vetor aleatório para ser ordenado
std::vector<int> generateRandomVector(int size);

#endif