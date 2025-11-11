// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;
//
// class PriorityQueue {
// private:
//     vector<int> data;
//
// public:
//     void insert(int x) {
//         data.push_back(x);
//     }
//
//     void getMax() {
//         if (data.empty()) {
//             cout << "EMPTY" << endl;
//             return;
//         }
//         int mx = data[0];
//         for (int x : data) if (x > mx) mx = x;
//         cout << mx << endl;
//     }
//
//     void extractMax() {
//         if (data.empty()) {
//             cout << "EMPTY" << endl;
//             return;
//         }
//         int idx = 0;
//         for (int i = 1; i < (int)data.size(); i++)
//             if (data[i] > data[idx]) idx = i;
//         cout << data[idx] << endl;
//         data.erase(data.begin() + idx);
//     }
//
//     void size() {
//         cout << data.size() << endl;
//     }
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
//             int x;
//             cin >> x;
//             pq.insert(x);
//         } else if (cmd == "get") {
//             string temp;
//             cin >> temp; // read 'max'
//             pq.getMax();
//         } else if (cmd == "extract") {
//             string temp;
//             cin >> temp; // read 'max'
//             pq.extractMax();
//         } else if (cmd == "size") {
//             pq.size();
//         }
//     }
//     return 0;
// }
