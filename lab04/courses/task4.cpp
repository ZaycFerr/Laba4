#include <vector>
#include <algorithm> // для std::swap
#include "lab04.hpp"

void sort(std::vector<float>& numbers) {
    // Если массив пуст или содержит 1 элемент, ничего не делаем
    if (numbers.size() <= 1) {
        return;
    }
    
    // Используем пузырьковую сортировку для простоты
    for (size_t i = 0; i < numbers.size() - 1; ++i) {
        for (size_t j = 0; j < numbers.size() - i - 1; ++j) {
            // Сортируем по убыванию, поэтому меняем местами если текущий элемент меньше следующего
            if (numbers[j] < numbers[j + 1]) {
                std::swap(numbers[j], numbers[j + 1]);
            }
        }
    }
}