#include <string>
#include <vector>
#include "lab04.hpp"

std::string join(const std::vector<std::string>& strings, const std::string& sep) {
    // Если массив пустой, возвращаем пустую строку
    if (strings.empty()) {
        return "";
    }
    
    std::string result;
    
    // Добавляем первую строку без разделителя
    result += strings[0];
    
    // Добавляем остальные строки с разделителем
    for (size_t i = 1; i < strings.size(); ++i) {
        result += sep;
        result += strings[i];
    }
    
    return result;
}