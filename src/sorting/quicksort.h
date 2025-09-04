#ifndef QUICKSORT_H
#define QUICKSORT_H

#include <vector>

/**
 * @brief Implementacja algorytmu Quick Sort
 * @param arr Wektor do posortowania
 * @param low Indeks początkowy
 * @param high Indeks końcowy
 * @complexity O(n log n) średnio, O(n²) najgorzej
 */
void quicksort(std::vector<int>& arr, int low, int high);

/**
 * @brief Funkcja podziału dla Quick Sort
 * @param arr Wektor do przetworzenia
 * @param low Indeks początkowy
 * @param high Indeks końcowy
 * @return Indeks pivota po podziale
 */
int partition(std::vector<int>& arr, int low, int high);

#endif // QUICKSORT_H