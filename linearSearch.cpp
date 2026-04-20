#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

void linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return;
        }
    }
}

int main (){
    int arr[] = {5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 13;

    //BEST CASE
    auto start = high_resolution_clock::now();
    linearSearch(arr, n, target);
    auto end = high_resolution_clock::now();
    auto durationBest = duration_cast<nanoseconds>(end - start);
    cout << "Kasus terbaik: " << durationBest.count() << " nanodetik" << endl;

    //WORST CASE
    start = high_resolution_clock::now();
    linearSearch(arr, n, 20);
    end = high_resolution_clock::now();
    auto durationWorst = duration_cast<nanoseconds>(end - start);
    cout << "Kasus terburuk: " << durationWorst.count() << " nanodetik" << endl;

    //AVERAGE CASE
    start = high_resolution_clock::now();
    linearSearch(arr, n, 10);
    end = high_resolution_clock::now();
    auto durationAverage = duration_cast<nanoseconds>(end - start);
    cout << "Kasus rata-rata: " << durationAverage.count() << " nanodetik" << endl;
}