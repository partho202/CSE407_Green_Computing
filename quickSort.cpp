#include <bits/stdc++.h>
using namespace std;
using namespace std::chrono;

int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int n = 10000;
    vector<int> arr(n);
    srand(time(0));
    for (int i = 0; i < n; i++) arr[i] = rand() % 100000;

    cout << "Running Quick Sort..." << endl;

    auto start = high_resolution_clock::now();
    quickSort(arr, 0, n - 1);
    auto end = high_resolution_clock::now();

    double time_taken = duration<double>(end - start).count();
    cout << "Quick Sort Execution Time: " << time_taken << " seconds" << endl;

    cout << "Use Intel Power Gadget to measure power consumption for Quick Sort.\n";
    return 0;
}
