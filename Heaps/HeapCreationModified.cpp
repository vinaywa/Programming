#include <bits/stdc++.h>
using namespace std;

class Heap {
public:
    int *arr;
    int capacity;
    int index;

    Heap(int n) {
        capacity = n;
        arr = new int[n + 1]; // +1 for 1-based indexing
        index = 0;
    }

    void heapify(int *arr, int n, int i) {
        int largest = i;
        int left = 2 * i;
        int right = 2 * i + 1;

        if (left <= n && arr[left] > arr[largest])
            largest = left;

        if (right <= n && arr[right] > arr[largest])
            largest = right;

        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }

    void buildheap(int *arr, int n) {
        for (int i = n / 2; i >= 1; i--) {
            heapify(arr, n, i);
        }
    }

    void printheap(int *arr, int n) {
        for (int i = 1; i <= n; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    void heapsort(int *arr, int n) {
        while (n > 1) {
            swap(arr[1], arr[n]);
            n--;
            heapify(arr, n, 1);
        }
    }
};

int main() {
    Heap h(6);

    // dummy element at index 0
    int nums[] = {-1, 10, 20, 30, 40, 50};

    h.buildheap(nums, 5);
    h.printheap(nums, 5);
int arr[]={-1,5,4,3,2,1};
// works only if my array is max-heap sorted else build your array max-heap then do it
    h.heapsort(arr, 5);
    h.printheap(arr, 5);

    return 0;
}
