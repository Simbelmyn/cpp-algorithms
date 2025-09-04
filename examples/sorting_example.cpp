#include <iostream>
#include <vector>
#include <chrono>
#include "sorting/quicksort.h"

void print_array(const std::vector<int>& arr) {
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
}

int main() {
    std::vector<int> data = {64, 34, 25, 12, 22, 11, 90, 5, 77, 30};
    
    std::cout << "=== Quick Sort Demo ===" << std::endl;
    std::cout << "Dane przed sortowaniem: ";
    print_array(data);
    
    // Mierzenie czasu wykonania
    auto start = std::chrono::high_resolution_clock::now();
    
    quicksort(data, 0, data.size() - 1);
    
    auto end = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
    
    std::cout << "Dane po sortowaniu:     ";
    print_array(data);
    std::cout << "Czas wykonania: " << duration.count() << " mikrosekund" << std::endl;
    
    return 0;
}