#include <iostream>
#include <vector>
#include <limits>
#include <string>
#include "lab04.hpp"

// Вспомогательная функция для вывода массива
void printArray(const std::vector<float>& arr, const std::string& name) {
    std::cout << name << ": [";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i];
        if (i < arr.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]" << std::endl;
}

// Вспомогательная функция для вывода массива int
void printIntArray(const std::vector<int>& arr, const std::string& name) {
    std::cout << name << ": [";
    for (size_t i = 0; i < arr.size(); ++i) {
        std::cout << arr[i];
        if (i < arr.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]" << std::endl;
}

// Вспомогательная функция для вывода вектора строк
void printStringVector(const std::vector<std::string>& vec, const std::string& name) {
    if (!name.empty()) {
        std::cout << name << ": ";
    }
    std::cout << "{";
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << "\"" << vec[i] << "\"";
        if (i < vec.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "}" << std::endl;
}

int main() {
    // Тестируем функцию mean()
    std::cout << "=== Тестирование mean() ===" << std::endl;
    std::vector<float> test1 = {1.0f, 2.0f, 3.0f, 4.0f, 5.0f};
    std::vector<float> test2 = {10.5f, 20.3f, 30.7f};
    std::vector<float> test3 = {}; // пустой массив

    std::cout << "Среднее test1: " << mean(test1) << std::endl;
    std::cout << "Среднее test2: " << mean(test2) << std::endl;
    std::cout << "Среднее test3 (пустой): " << mean(test3) << std::endl;

    // Тестируем функцию minMax()
    std::cout << "\n=== Тестирование minMax() ===" << std::endl;

    auto result1 = minMax(test1);
    std::cout << "minMax test1: min=" << result1.first << ", max=" << result1.second << std::endl;

    auto result2 = minMax(test2);
    std::cout << "minMax test2: min=" << result2.first << ", max=" << result2.second << std::endl;

    auto result3 = minMax(test3);
    std::cout << "minMax test3 (пустой): min=" << result3.first << ", max=" << result3.second << std::endl;

    std::vector<float> test4 = {-5.5f, -2.0f, 0.0f, 3.14f, 10.0f};
    auto result4 = minMax(test4);
    std::cout << "minMax test4: min=" << result4.first << ", max=" << result4.second << std::endl;

    // Тестируем функцию argmax()
    std::cout << "\n=== Тестирование argmax() ===" << std::endl;

    int argmax1 = argmax(test1);
    std::cout << "argmax test1: индекс=" << argmax1 << ", значение=" << test1[argmax1] << std::endl;

    int argmax2 = argmax(test2);
    std::cout << "argmax test2: индекс=" << argmax2 << ", значение=" << test2[argmax2] << std::endl;

    int argmax3 = argmax(test3);
    std::cout << "argmax test3 (пустой): индекс=" << argmax3 << std::endl;

    int argmax4 = argmax(test4);
    std::cout << "argmax test4: индекс=" << argmax4 << ", значение=" << test4[argmax4] << std::endl;

    std::vector<float> test5 = {1.0f, 5.0f, 3.0f, 5.0f, 2.0f};
    int argmax5 = argmax(test5);
    std::cout << "argmax test5: индекс=" << argmax5 << ", значение=" << test5[argmax5] << std::endl;

    // Тестируем функцию sort()
    std::cout << "\n=== Тестирование sort() ===" << std::endl;

    // Тест 1: обычный массив
    std::vector<float> sort_test1 = {3.0f, 1.0f, 4.0f, 2.0f, 5.0f};
    printArray(sort_test1, "До сортировки test1");
    sort(sort_test1);
    printArray(sort_test1, "После сортировки test1");

    // Тест 2: массив с отрицательными числами
    std::vector<float> sort_test2 = {-1.0f, -5.0f, 0.0f, 3.0f, -2.0f};
    printArray(sort_test2, "До сортировки test2");
    sort(sort_test2);
    printArray(sort_test2, "После сортировки test2");

    // Тест 3: уже отсортированный массив
    std::vector<float> sort_test3 = {5.0f, 4.0f, 3.0f, 2.0f, 1.0f};
    printArray(sort_test3, "До сортировки test3");
    sort(sort_test3);
    printArray(sort_test3, "После сортировки test3");

    // Тест 4: пустой массив
    std::vector<float> sort_test4 = {};
    printArray(sort_test4, "До сортировки test4 (пустой)");
    sort(sort_test4);
    printArray(sort_test4, "После сортировки test4 (пустой)");

    // Тест 5: массив из одного элемента
    std::vector<float> sort_test5 = {42.0f};
    printArray(sort_test5, "До сортировки test5");
    sort(sort_test5);
    printArray(sort_test5, "После сортировки test5");

    // Тестируем функцию remove_first_negative_element()
    std::cout << "\n=== Тестирование remove_first_negative_element() ===" << std::endl;

    // Тест 1: массив с отрицательными числами
    std::vector<int> test_neg1 = {1, -2, 3, -4, 5};
    int removed1;
    printIntArray(test_neg1, "До удаления test1");
    bool result_neg1 = remove_first_negative_element(test_neg1, removed1);
    std::cout << "Удалён элемент: " << removed1 << ", успех: " << std::boolalpha << result_neg1 << std::endl;
    printIntArray(test_neg1, "После удаления test1");

    // Тест 2: несколько удалений подряд
    std::vector<int> test_neg2 = {1, -2, 3, -4, 5};
    printIntArray(test_neg2, "До удалений test2");

    int removed2;
    result_neg1 = remove_first_negative_element(test_neg2, removed2);
    std::cout << "Первое удаление: " << removed2 << ", успех: " << result_neg1 << std::endl;
    printIntArray(test_neg2, "После первого удаления");

    result_neg1 = remove_first_negative_element(test_neg2, removed2);
    std::cout << "Второе удаление: " << removed2 << ", успех: " << result_neg1 << std::endl;
    printIntArray(test_neg2, "После второго удаления");

    // Тест 3: массив без отрицательных чисел
    std::vector<int> test_neg3 = {1, 2, 3, 4, 5};
    int removed3;
    printIntArray(test_neg3, "До удаления test3 (нет отрицательных)");
    bool result_neg3 = remove_first_negative_element(test_neg3, removed3);
    std::cout << "Успех: " << result_neg3 << " (должен быть false)" << std::endl;
    printIntArray(test_neg3, "После удаления test3");

    // Тест 4: пустой массив
    std::vector<int> test_neg4 = {};
    int removed4;
    printIntArray(test_neg4, "До удаления test4 (пустой)");
    bool result_neg4 = remove_first_negative_element(test_neg4, removed4);
    std::cout << "Успех: " << result_neg4 << " (должен быть false)" << std::endl;
    printIntArray(test_neg4, "После удаления test4");

    // Тестируем функцию replace()
    std::cout << "\n=== Тестирование replace() ===" << std::endl;

    // Тест 1: обычная замена
    std::string test_replace1 = "Hello world! Hello everyone!";
    std::string result_replace1 = replace(test_replace1, "Hello", "Hi");
    std::cout << "Исходная: \"" << test_replace1 << "\"" << std::endl;
    std::cout << "После замены 'Hello' на 'Hi': \"" << result_replace1 << "\"" << std::endl;

    // Тест 2: замена на пустую строку (удаление)
    std::string test_replace2 = "Программирование на C++";
    std::string result_replace2 = replace(test_replace2, "на ", "");
    std::cout << "\nИсходная: \"" << test_replace2 << "\"" << std::endl;
    std::cout << "После удаления 'на ': \"" << result_replace2 << "\"" << std::endl;

    // Тест 3: искомая подстрока не найдена
    std::string test_replace3 = "This is a test";
    std::string result_replace3 = replace(test_replace3, "xyz", "replacement");
    std::cout << "\nИсходная: \"" << test_replace3 << "\"" << std::endl;
    std::cout << "После замены 'xyz' на 'replacement': \"" << result_replace3 << "\"" << std::endl;

    // Тестируем функцию split()
    std::cout << "\n=== Тестирование split() ===" << std::endl;

    // Тест 1: пример из задания
    std::string test_split1 = "Can you can a can as a canner can can a can?";
    std::vector<std::string> result_split1 = split(test_split1, ' ');
    std::cout << "Исходная: \"" << test_split1 << "\"" << std::endl;
    printStringVector(result_split1, "После split по пробелу");

    // Тест 2: разделение по запятой
    std::string test_split2 = "apple,banana,cherry,date";
    std::vector<std::string> result_split2 = split(test_split2, ',');
    std::cout << "\nИсходная: \"" << test_split2 << "\"" << std::endl;
    printStringVector(result_split2, "После split по запятой");

    // Тест 3: строка состоит только из разделителей
    std::string test_split3 = ";;;;";
    std::vector<std::string> result_split3 = split(test_split3, ';');
    std::cout << "\nИсходная: \"" << test_split3 << "\"" << std::endl;
    printStringVector(result_split3, "После split (только разделители)");

    // Тестируем функцию join()
    std::cout << "\n=== Тестирование join() ===" << std::endl;

    // Тест 1: пример из задания (обратная операция к split)
    std::vector<std::string> test_join1 = {"Can", "you", "can", "a", "can", "as", "a", "canner", "can", "can", "a", "can?"};
    std::string result_join1 = join(test_join1, " ");
    std::cout << "Исходный вектор: ";
    printStringVector(test_join1, "");
    std::cout << "После join с пробелом: \"" << result_join1 << "\"" << std::endl;

    // Тест 2: соединение с запятой и пробелом
    std::vector<std::string> test_join2 = {"apple", "banana", "cherry", "date"};
    std::string result_join2 = join(test_join2, ", ");
    std::cout << "\nИсходный вектор: ";
    printStringVector(test_join2, "");
    std::cout << "После join с \", \": \"" << result_join2 << "\"" << std::endl;

    // Тест 3: демонстрация обратной операции split/join
    std::string original = "This is a test string";
    std::vector<std::string> split_result = split(original, ' ');
    std::string join_result = join(split_result, " ");
    std::cout << "\n=== Демонстрация split/join ===" << std::endl;
    std::cout << "Исходная строка: \"" << original << "\"" << std::endl;
    std::cout << "После split: ";
    printStringVector(split_result, "");
    std::cout << "После join: \"" << join_result << "\"" << std::endl;
    std::cout << "Строки " << (original == join_result ? "совпадают" : "не совпадают") << "!" << std::endl;

    return 0;
}