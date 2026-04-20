#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

void binarySearch(int arr[], int n, int target) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target) {
            return;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
}

int main() {
    /*
    disclaimer: untuk binary search, dataset/array harus terurut (sorted)
    bisa gunakan merge sort atau bubble sort buat mengurutkan dataset terlebih dahulu, baru lakuin binary search
    di sini saya mengurutkan secara manual biar cepet :)
    */
    int arr[] = {5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 13;

    //BEST CASE
    auto start = high_resolution_clock::now();
    binarySearch(arr, n, target);
    auto end = high_resolution_clock::now();
    auto durationBest = duration_cast<nanoseconds>(end - start);
    cout << "Kasus terbaik: " << durationBest.count() << " nanodetik" << endl;

    //WORST CASE (gaada di array)
    start = high_resolution_clock::now();
    binarySearch(arr, n, 100);
    end = high_resolution_clock::now();
    auto durationWorst = duration_cast<nanoseconds>(end - start);
    cout << "Kasus terburuk: " << durationWorst.count() << " nanodetik" << endl;

    //AVERAGE CASE (rata-rata dari dataset yang ada)
    start = high_resolution_clock::now();
    binarySearch(arr, n, 10);
    end = high_resolution_clock::now();
    auto durationAverage = duration_cast<nanoseconds>(end - start);
    cout << "Kasus rata-rata: " << durationAverage.count() << " nanodetik" << endl;

    return 0;
}