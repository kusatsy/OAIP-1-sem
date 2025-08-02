#include <iostream>
#include <unordered_map>
#include <algorithm>

using namespace std;

void findFrequencies(int* array, int size, int k, int* resultValues, double* resultFrequencies) {
    unordered_map<int, int> frequencyMap;

    for (int i = 0; i < size; ++i) {
        frequencyMap[array[i]]++;
    }

    pair<int, int>* frequencyArray = new pair<int, int>[frequencyMap.size()];
    int index = 0;
    for (const auto& pair : frequencyMap) {
        frequencyArray[index++] = pair;
    }

    sort(frequencyArray, frequencyArray + frequencyMap.size(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return b.second < a.second;
        });

    for (int i = 0; i < k; ++i) {
        resultValues[i] = frequencyArray[i].first;
        resultFrequencies[i] = (double)frequencyArray[i].second / size * 100;
    }

    delete[] frequencyArray;
}

int main() {
    setlocale(LC_CTYPE, "Russian");

    int n;
    cout << "Введите количество элементов в массиве: ";
    cin >> n;

    int* array = new int[n];
    cout << "Введите элементы массива:\n";
    for (int i = 0; i < n; ++i) {
        cin >> array[i];
    }

    int k;
    cout << "Введите значение k (количество наиболее часто встречающихся чисел): ";
    cin >> k;

    int* resultValues = new int[k];
    double* resultFrequencies = new double[k];

    findFrequencies(array, n, k, resultValues, resultFrequencies);

    cout << "Наиболее часто встречающиеся числа и их частоты в процентах:\n";
    for (int i = 0; i < k; ++i) {
        cout << "Число: " << resultValues[i] << " Частота: " << resultFrequencies[i] << "%\n";
    }

    delete[] array;
    delete[] resultValues;
    delete[] resultFrequencies;

    return 0;
}
