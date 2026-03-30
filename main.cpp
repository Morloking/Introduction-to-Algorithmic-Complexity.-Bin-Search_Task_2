#include <iostream>

int findAmountBigElementsAfterPoint(int arr[], int size, int point) {
    int left{ 0 };
    int right = size - 1;
    int firstGreater = size;

    while (left <= right) {
        int middle = (left + right) / 2;

        if (arr[middle] > point) {
            firstGreater = middle;
            right = middle - 1;
        }
        else {
            left = middle +1;
        }

    }
    return size-firstGreater;
}

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    int point{ 0 };
    int arr[9]{ 14, 16, 19, 32, 32, 32, 56, 69, 72 };
    std::cout << "Введите точку отсчёта: ";
    std::cin >> point;
    std::cout << "Количество элементов в массиве больших, чем " <<
        point << ": " << findAmountBigElementsAfterPoint(arr, 9, point) << "\n";
    return 0;
}
