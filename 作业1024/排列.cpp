#include <algorithm>
#include <iostream>
using namespace std;

constexpr int N = 10;

// 冒泡法
void bubbleSort(int values[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        bool swapped = false;

        for (int j = 0; j < size - 1 - i; ++j) {
            if (values[j] > values[j + 1]) {
                swap(values[j], values[j + 1]);
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }
}

// 选择法
void selectionSort(int values[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        int minIndex = i;

        for (int j = i + 1; j < size; ++j) {
            if (values[j] < values[minIndex]) {
                minIndex = j;
            }
        }

        if (minIndex != i) {
            swap(values[i], values[minIndex]);
        }
    }
}

void printArray(const int values[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << values[i];
        if (i != size - 1) {
            cout << ' ';
        }
    }
    cout << '\n';
}

int main() {
    int original[N] = {};
    int bubbleValues[N] = {};
    int selectionValues[N] = {};

    cout << "请输入10个整数，用空格分隔：\n";
    for (int i = 0; i < N; ++i) {
        cin >> original[i];
    }

    copy(original, original + N, bubbleValues);
    copy(original, original + N, selectionValues);

    bubbleSort(bubbleValues, N);
    selectionSort(selectionValues, N);

    cout << "冒泡法排序结果：";
    printArray(bubbleValues, N);

    cout << "选择法排序结果：";
    printArray(selectionValues, N);

    return 0;
}