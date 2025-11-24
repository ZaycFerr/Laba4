#include <vector>
#include "lab04.hpp"

float mean(const std::vector<float>& numbers) {
    if (numbers.empty()) {
        return 0.0f;
    }

    float sum = 0.0f;
    for (float num : numbers) {
        sum += num;
    }

    return sum / numbers.size();
}