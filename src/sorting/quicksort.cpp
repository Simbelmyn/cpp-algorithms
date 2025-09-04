#include "quicksort.h"

void quicksort(std::vector<int>& arr, int low, int high) {
    if (low < high) {
        // Znajdź pivot - element jest na właściwym miejscu
        int pi = partition(arr, low, high);
        
        // Rekurencyjnie sortuj elementy przed i po pivocie
        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, high);
    }
}

int partition(std::vector<int>& arr, int low, int high) {
    // Wybierz ostatni element jako pivot
    int pivot = arr[high];
    
    // Indeks mniejszego elementu - wskazuje właściwe miejsce pivota
    int i = (low - 1);
    
    for (int j = low; j <= high - 1; j++) {
        // Jeśli aktualny element jest mniejszy niż pivot
        if (arr[j] < pivot) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }
    
    std::swap(arr[i + 1], arr[high]);
    return (i + 1);
}