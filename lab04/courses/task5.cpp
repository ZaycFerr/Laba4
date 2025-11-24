#include <vector>
#include <algorithm> // для std::find_if
#include "lab04.hpp"

bool remove_first_negative_element(std::vector<int>& vec, int& removed_element) {
    // Ищем первый отрицательный элемент
    auto it = std::find_if(vec.begin(), vec.end(), 
        [](int x) { return x < 0; });
    
    // Если не нашли отрицательный элемент, возвращаем false
    if (it == vec.end()) {
        return false;
    }
    
    // Сохраняем удаляемый элемент
    removed_element = *it;
    
    // Удаляем элемент из вектора
    vec.erase(it);
    
    return true;
}