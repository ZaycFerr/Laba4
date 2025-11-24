#include <string>
#include "lab04.hpp"

std::string replace(const std::string& str, const std::string& old, const std::string& new_string) {
    // Если искомая подстрока пустая, возвращаем исходную строку
    if (old.empty()) {
        return str;
    }

    std::string result = str;
    size_t pos = 0;

    // Ищем все вхождения подстроки old
    while ((pos = result.find(old, pos)) != std::string::npos) {
        // Заменяем найденное вхождение
        result.replace(pos, old.length(), new_string);
        // Сдвигаем позицию за заменённую часть
        pos += new_string.length();
    }

    return result;
}