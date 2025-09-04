#include <vector>
#include <algorithm>
#include <cassert>
#include "sorting/quicksort.h"

void test_quicksort_basic() {
    std::vector<int> data = {64, 34, 25, 12, 22, 11, 90};
    std::vector<int> expected = {11, 12, 22, 25, 34, 64, 90};
    
    quicksort(data, 0, data.size() - 1);
    
    assert(data == expected);
    std::cout << "✅ Test podstawowy - PASSED" << std::endl;
}

void test_quicksort_empty() {
    std::vector<int> data = {};
    quicksort(data, 0, data.size() - 1);
    assert(data.empty());
    std::cout << "✅ Test pustej tablicy - PASSED" << std::endl;
}

void test_quicksort_single_element() {
    std::vector<int> data = {42};
    quicksort(data, 0, data.size() - 1);
    assert(data[0] == 42);
    std::cout << "✅ Test jednego elementu - PASSED" << std::endl;
}

int main() {
    std::cout << "🧪 Uruchamianie testów Quick Sort..." << std::endl;
    
    test_quicksort_basic();
    test_quicksort_empty();
    test_quicksort_single_element();
    
    std::cout << "🎉 Wszystkie testy przeszły pomyślnie!" << std::endl;
    return 0;
}