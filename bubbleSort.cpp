#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    int arrBest[] = {5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int arrWorst[] = {15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5};
    int arrAverage[] = {7, 5, 10, 6, 9, 8, 11, 12, 13, 14, 15};

    //BEST CASE
    auto start = high_resolution_clock::now();
    bubbleSort(arrBest, 11);
    auto end = high_resolution_clock::now();
    auto durationBest = duration_cast<nanoseconds>(end - start);
    cout << "Kasus terbaik: " << durationBest.count() << " nanodetik" << endl;
    
    //WORST CASE
    start = high_resolution_clock::now();
    bubbleSort(arrWorst, 11);
    end = high_resolution_clock::now();
    auto durationWorst = duration_cast<nanoseconds>(end - start);
    cout << "Kasus terburuk: " << durationWorst.count() << " nanodetik" << endl;

    //AVERAGE CASE
    start = high_resolution_clock::now();
    bubbleSort(arrAverage, 11);
    end = high_resolution_clock::now();
    auto durationAverage = duration_cast<nanoseconds>(end - start);
    cout << "Kasus rata-rata: " << durationAverage.count() << " nanodetik" << endl;

    return 0;
}