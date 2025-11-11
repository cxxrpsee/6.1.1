#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SIZE = 27;
const int LOW = -35;
const int HIGH = 25;

void generateArray(int arr[], int size, int low, int high) {
    for (int i = 0; i < size; i++)
        arr[i] = low + rand() % (high - low + 1);
}

void printArray(const int arr[], int size) {
    for (int i = 0; i < size; i++)
        cout << setw(4) << arr[i];
    cout << endl;
}

void countAndSumIter(const int arr[], int size, int& count, int& sum) {
    count = 0;
    sum = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0 || arr[i] % 2 != 0) {
            count++;
            sum += arr[i];
        }
    }
}

void replaceWithZeroIter(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0 || arr[i] % 2 != 0)
            arr[i] = 0;
    }
}

int main() {
    srand((unsigned)time(0));

    int c[SIZE];
    generateArray(c, SIZE, LOW, HIGH);

    cout << "first: " << endl;
    printArray(c, SIZE);

    int count, sum;
    countAndSumIter(c, SIZE, count, sum);

    cout << "\nn: " << count << endl;
    cout << "sum: " << sum << endl;

    replaceWithZeroIter(c, SIZE);
    cout << "\nmoded: " << endl;
    printArray(c, SIZE);

    return 0;
}
