//     Problem 1
// #include <iostream>
// #include <vector>
// using namespace std;
//
// void heapDown(vector<int>& A, int i, int n) {
//     while (true) {
//         int l = 2 * i + 1;
//         int r = 2 * i + 2;
//         int smallest = i;
//
//         if (l < n && A[l] < A[smallest]) smallest = l;
//         if (r < n && A[r] < A[smallest]) smallest = r;
//
//         if (smallest == i) break;
//         swap(A[i], A[smallest]);
//         i = smallest;
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> A(n);
//     for (int i = 0; i < n; i++) cin >> A[i];
//     int i;
//     cin >> i;
//     heapDown(A, i, n);
//     for (int x : A) cout << x << " ";
//     return 0;
// }





//   Problem 2
// #include <iostream>
// #include <vector>
// using namespace std;
//
// class MinHeap {
// private:
//     vector<int> A;
//     int n;
//
//     void heapDown(int i) {
//         while (true) {
//             int l = 2 * i + 1;
//             int r = 2 * i + 2;
//             int smallest = i;
//
//             if (l < n && A[l] < A[smallest]) smallest = l;
//             if (r < n && A[r] < A[smallest]) smallest = r;
//
//             if (smallest == i) break;
//             swap(A[i], A[smallest]);
//             i = smallest;
//         }
//     }
//
//     void buildMinHeap() {
//         for (int i = n / 2 - 1; i >= 0; i--)
//             heapDown(i);
//     }
//
// public:
//     MinHeap(vector<int> arr) {
//         A = arr;
//         n = A.size();
//         buildMinHeap();
//     }
//
//     bool empty() { return n == 0; }
//
//     int extractMin() {
//         int root = A[0];
//         A[0] = A[n - 1];
//         n--;
//         heapDown(0);
//         return root;
//     }
//
//     vector<int> heapSort() {
//         vector<int> sorted;
//         while (!empty())
//             sorted.push_back(extractMin());
//         return sorted;
//     }
// };
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++) cin >> arr[i];
//
//     MinHeap heap(arr);
//     vector<int> sorted = heap.heapSort();
//
//     for (int x : sorted) cout << x << " ";
//     return 0;
// }







//   Problem 3
// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;
//
// class PriorityQueue {
// private:
//     vector<int> data;
// public:
//     void insert(int x) { data.push_back(x); }
//
//     void getMax() {
//         if (data.empty()) { cout << "EMPTY\n"; return; }
//         int mx = data[0];
//         for (int x : data) if (x > mx) mx = x;
//         cout << mx << "\n";
//     }
//
//     void extractMax() {
//         if (data.empty()) { cout << "EMPTY\n"; return; }
//         int idx = 0;
//         for (int i = 1; i < (int)data.size(); i++)
//             if (data[i] > data[idx]) idx = i;
//         cout << data[idx] << "\n";
//         data.erase(data.begin() + idx);
//     }
//
//     void size() { cout << data.size() << "\n"; }
// };
//
// int main() {
//     int n;
//     cin >> n;
//     PriorityQueue pq;
//     for (int i = 0; i < n; i++) {
//         string cmd;
//         cin >> cmd;
//         if (cmd == "insert") {
//             int x; cin >> x; pq.insert(x);
//         } else if (cmd == "get") {
//             string temp; cin >> temp; pq.getMax();
//         } else if (cmd == "extract") {
//             string temp; cin >> temp; pq.extractMax();
//         } else if (cmd == "size") {
//             pq.size();
//         }
//     }
//     return 0;
// }
