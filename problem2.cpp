#include <iostream>
#include <vector>
using namespace std;

class MinHeap {
private:
    vector<int> A;
    int n;

    void heapDown(int i) {
        while (true) {
            int l = 2 * i + 1;
            int r = 2 * i + 2;
            int smallest = i;

            if (l < n && A[l] < A[smallest]) smallest = l;
            if (r < n && A[r] < A[smallest]) smallest = r;

            if (smallest == i) break;
            swap(A[i], A[smallest]);
            i = smallest;
        }
    }

    void buildMinHeap() {
        for (int i = n / 2 - 1; i >= 0; i--)
            heapDown(i);
    }

public:
    MinHeap(vector<int> arr) {
        A = arr;
        n = A.size();
        buildMinHeap();
    }

    bool empty() { return n == 0; }

    int extractMin() {
        int root = A[0];
        A[0] = A[n - 1];
        n--;
        heapDown(0);
        return root;
    }

    vector<int> heapSort() {
        vector<int> sorted;
        while (!empty())
            sorted.push_back(extractMin());
        return sorted;
    }
};

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    MinHeap heap(arr);
    vector<int> sorted = heap.heapSort();

    for (int x : sorted) cout << x << " ";
    return 0;
}
