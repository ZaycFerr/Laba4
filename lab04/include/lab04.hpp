#ifndef LAB04_HPP
#define LAB04_HPP

#include <vector>
#include <utility> // для std::pair
#include <limits>  // для std::numeric_limits
#include <string>  // для std::string

float mean(const std::vector<float>& numbers);

// .first is min
// .second is max
std::pair<float, float> minMax(const std::vector<float>& numbers);

// Возвращает индекс максимального элемента
// Если массив пуст, возвращает -1
int argmax(const std::vector<float>& numbers);

// Сортирует массив по убыванию
void sort(std::vector<float>& numbers);

// Удаляет первый отрицательный элемент
// Возвращает true если элемент был найден и удалён, false если нет
// removed_element содержит удалённый элемент
bool remove_first_negative_element(std::vector<int>& vec, int& removed_element);

// Заменяет все вхождения подстроки old на new_string в строке str
std::string replace(const std::string& str, const std::string& old, const std::string& new_string);

// Делит строку по заданному символу-разделителю
std::vector<std::string> split(const std::string& str, char sep);

// Соединяет массив строк в одну строку с разделителем
std::string join(const std::vector<std::string>& strings, const std::string& sep);

#endif // LAB04_HPP