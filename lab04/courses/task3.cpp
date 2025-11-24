#include <vector>
#include "lab04.hpp"

int argmax(const std::vector<float>& numbers) {
    // Если массив пуст, возвращаем -1
    if (numbers.empty()) {
        return -1;
    }

    int max_index = 0;      // Начинаем с первого элемента
    float max_value = numbers[0];

    // Ищем индекс максимального элемента
    for (int i = 1; i < numbers.size(); ++i) {
        if (numbers[i] > max_value) {
            max_value = numbers[i];
            max_index = i;
        }
    }

    return max_index;
}