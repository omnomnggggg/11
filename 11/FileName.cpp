#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {

    setlocale(LC_ALL, "ru");
    const int size = 10;
    int arr[size];

    srand(time(0));
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 100;
    }

    std::cout << "Массив: ";
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    std::cout << "Минимальный: " << min << std::endl;
    std::cout << "Максимальный: " << max << std::endl;

    return 0;
}