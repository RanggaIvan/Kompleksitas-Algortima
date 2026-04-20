#include <iostream>
#include <chrono>
using namespace std;
using namespace std::chrono;

void merge(int arr[], int temp[], int left, int mid, int right) {
    int i = left, j = mid + 1, k = left;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j])
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }

    while (i <= mid)
        temp[k++] = arr[i++];

    while (j <= right)
        temp[k++] = arr[j++];

    for (int x = left; x <= right; x++) {
        arr[x] = temp[x];
    }
}

void mergeSort(int arr[], int temp[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(arr, temp, left, mid);
        mergeSort(arr, temp, mid + 1, right);

        if (arr[mid] <= arr[mid + 1]) return;

        merge(arr, temp, left, mid, right);
    }
}

int main() {
    int arrBest[] = {5,6,7,8,9,10,11,12,13,14,15};
    int arrWorst[] = {15,14,13,12,11,10,9,8,7,6,5};
    int arrAverage[] = {7,5,10,6,9,8,11,12,13,14,15};

    int n = sizeof(arrBest)/sizeof(arrBest[0]);

    int tempBest[11], tempWorst[11], tempAverage[11];

    //BEST CASE
    auto start = high_resolution_clock::now();
    mergeSort(arrBest, tempBest, 0, n-1);
    auto end = high_resolution_clock::now();
    auto durationBest = duration_cast<nanoseconds>(end - start);
    cout << "Kasus terbaik: " << durationBest.count() << " nanodetik" << endl;

    //WORST CASE
    start = high_resolution_clock::now();
    mergeSort(arrWorst, tempWorst, 0, n-1);
    end = high_resolution_clock::now();
    auto durationWorst = duration_cast<nanoseconds>(end - start);
    cout << "Kasus terburuk: " << durationWorst.count() << " nanodetik" << endl;

    //AVERAGE CASE
    start = high_resolution_clock::now();
    mergeSort(arrAverage, tempAverage, 0, n-1);
    end = high_resolution_clock::now();
    auto durationAverage = duration_cast<nanoseconds>(end - start);
    cout << "Kasus rata-rata: " << durationAverage.count() << " nanodetik" << endl;

    return 0;
}