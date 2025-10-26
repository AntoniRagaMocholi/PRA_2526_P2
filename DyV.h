#ifndef DYV_H
#define DYV_H

#include <vector>
#include <stdexcept>

// 🔍 Búsqueda binaria en vector ascendente
template <typename T>
int BusquedaBinaria(const T& x, const std::vector<T>& v, int ini, int fin) {
    if (ini > fin) return -1;
    int medio = (ini + fin) / 2;
    if (v[medio] == x) return medio;
    else if (v[medio] > x) return BusquedaBinaria(x, v, ini, medio - 1);
    else return BusquedaBinaria(x, v, medio + 1, fin);
}

// 🔍 Búsqueda binaria en vector descendente
template <typename T>
int BusquedaBinaria_INV(const T& x, const std::vector<T>& v, int ini, int fin) {
    if (ini > fin) return -1;
    int medio = (ini + fin) / 2;
    if (v[medio] == x) return medio;
    else if (v[medio] < x) return BusquedaBinaria_INV(x, v, ini, medio - 1);
    else return BusquedaBinaria_INV(x, v, medio + 1, fin);
}

// 🔁 Partition para QuickSort
template <typename T>
int Partition(std::vector<T>& v, int ini, int fin) {
    T pivot = v[fin];
    int i = ini;
    for (int j = ini; j < fin; ++j) {
        if (v[j] <= pivot) {
            std::swap(v[i], v[j]);
            ++i;
        }
    }
    std::swap(v[i], v[fin]);
    return i;
}

// ⚡ QuickSort con pivote final
template <typename T>
void QuickSort(std::vector<T>& v, int ini, int fin) {
    if (ini < fin) {
        int pivot = Partition(v, ini, fin);
        QuickSort(v, ini, pivot - 1);
        QuickSort(v, pivot + 1, fin);
    }
}

#endif

