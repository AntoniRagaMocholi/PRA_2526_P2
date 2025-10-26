#include <iostream>
#include <vector>
#include "DyV.h"
#include <chrono>

int main() {
    std::vector<int> asc{1, 3, 5, 7, 9, 11};
    std::vector<int> desc{11, 9, 7, 5, 3, 1};
    std::vector<int> unsorted{5, 2, 9, 1, 7, 3};

    std::cout << "BusquedaBinaria(7): " << BusquedaBinaria(7, asc, 0, asc.size() - 1) << std::endl;
    std::cout << "BusquedaBinaria_INV(7): " << BusquedaBinaria_INV(7, desc, 0, desc.size() - 1) << std::endl;

    auto start = std::chrono::system_clock::now();
    QuickSort(unsorted, 0, unsorted.size() - 1);
    auto end = std::chrono::system_clock::now();
    std::chrono::duration<float, std::milli> duration = end - start;

    std::cout << "QuickSort result: ";
    for (int val : unsorted) std::cout << val << " ";
    std::cout << "\nTime: " << duration.count() << "ms" << std::endl;

    return 0;
}

