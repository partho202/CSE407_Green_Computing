#include <bits/stdc++.h>
using namespace std;
using namespace std::chrono;

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
        }
    }
}

int main() {
    int n = 10000;
    vector<int> arr(n);
    srand(time(0));
    for (int i = 0; i < n; i++) arr[i] = rand() % 100000;

    cout << "Running Bubble Sort..." << endl;

    auto start = high_resolution_clock::now();
    bubbleSort(arr);
    auto end = high_resolution_clock::now();

    double time_taken = duration<double>(end - start).count();
    cout << "Bubble Sort Execution Time: " << time_taken << " seconds" << endl;

    cout << "Use Intel Power Gadget to measure power consumption for Bubble Sort.\n";
    return 0;
}
