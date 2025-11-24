#include <vector>
#include <utility>
#include <limits>
#include "lab04.hpp"

std::pair<float, float> minMax(const std::vector<float>& numbers) {
    // Если массив пуст, возвращаем значения из numeric_limits
    if (numbers.empty()) {
        return std::make_pair(
            std::numeric_limits<float>::max(),   // min
            std::numeric_limits<float>::lowest() // max
        );
    }

    float min_val = numbers[0];
    float max_val = numbers[0];

    // Ищем минимум и максимум в массиве
    for (size_t i = 1; i < numbers.size(); ++i) {
        if (numbers[i] < min_val) {
            min_val = numbers[i];
        }
        if (numbers[i] > max_val) {
            max_val = numbers[i];
        }
    }

    return std::make_pair(min_val, max_val);
}