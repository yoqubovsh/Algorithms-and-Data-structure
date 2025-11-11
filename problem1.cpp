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
//
//     int i;
//     cin >> i;
//     heapDown(A, i, n);
//
//     for (int x : A) cout << x << " ";
//     return 0;
// }
