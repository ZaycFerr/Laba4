#include <string>
#include <vector>
#include "lab04.hpp"

std::vector<std::string> split(const std::string& str, char sep) {
    std::vector<std::string> result;

    // Если строка состоит только из разделителей, возвращаем пустой вектор
    bool only_separators = true;
    for (char c : str) {
        if (c != sep) {
            only_separators = false;
            break;
        }
    }
    if (only_separators) {
        return result; // пустой вектор
    }

    size_t start = 0;
    size_t end = 0;

    while (end <= str.length()) {
        // Если достигли разделителя или конца строки
        if (end == str.length() || str[end] == sep) {
            // Добавляем подстроку, если она не пустая
            if (start < end) {
                result.push_back(str.substr(start, end - start));
            }
            start = end + 1; // Переходим к следующей подстроке
        }
        end++;
    }

    return result;
}