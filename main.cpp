#include <iostream>
#include <vector>
using namespace std;




//       Problem 1
// // Function to compute hash code of an integer key
// int hashCodeInt(int key) {
//     return key; // hash code is the value itself
// }
//
// int main() {
//     vector<int> keys = {18, 41, 22, 44, 59};
//
//     cout << "Integer Keys and their Hash Codes:\n";
//     for (int key : keys) {
//         cout << "Key: " << key << " -> Hash Code: " << hashCodeInt(key) << endl;
//     }
//
//     return 0;
// }
//





//    Problem 2

// const int a = 33;
//
// // Function to compute string hash using polynomial accumulation (Horner's rule)
// int hashCodeString(const string &s) {
//     int hash = 0;
//     for (int i = 0; i < s.length(); i++) {
//         hash = hash * a + (unsigned char)s[i];
//     }
//     return hash;
// }
//
// int main() {
//     vector<string> strings = {"stop", "tops", "pots", "spot", "post"};
//
//     cout << "String Hash Codes:\n";
//     for (const string &s : strings) {
//         cout << "String: \"" << s << "\" -> Hash Code: " << hashCodeString(s) << endl;
//     }
//
//     return 0;
// }









//Problem 3

// Function to compute modular hash index
int modularHash(int key, int N) {
    int index = key % N;
    if (index < 0) index += N; // handle negative keys
    return index;
}

int main() {
    vector<int> keys = {18, 41, 22, 44, 59};
    vector<int> tableSizes = {10, 53};

    for (int N : tableSizes) {
        cout << "Table size N = " << N << ":\n";
        for (int key : keys) {
            cout << "Key: " << key << " -> Index: " << modularHash(key, N) << endl;
        }
        cout << endl;
    }

    return 0;
}
