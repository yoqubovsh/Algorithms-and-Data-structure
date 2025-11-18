// #include <iostream>
// #include <string>
// using namespace std;
//
// class ListMap {
// public:
//     struct Entry {
//         string key;
//         int value;
//         Entry* next;
//         Entry(const string& k, int v, Entry* n = nullptr)
//             : key(k), value(v), next(n) {}
//     };
//
//     ListMap() : head(nullptr), n(0) {}
//
//     ~ListMap() {
//         Entry* cur = head;
//         while (cur) {
//             Entry* tmp = cur->next;
//             delete cur;
//             cur = tmp;
//         }
//     }
//
//     bool empty() const {
//         return n == 0;
//     }
//
//     int size() const {
//         return n;
//     }
//
//     bool put(const string& key, int value) {
//         Entry* cur = head;
//         while (cur) {
//             if (cur->key == key) {
//                 cur->value = value;
//                 return false;
//             }
//             cur = cur->next;
//         }
//         head = new Entry(key, value, head);
//         n++;
//         return true;
//     }
//
//     Entry* find(const string& key) const {
//         Entry* cur = head;
//         while (cur) {
//             if (cur->key == key) return cur;
//             cur = cur->next;
//         }
//         return nullptr;
//     }
//
//     bool erase(const string& key) {
//         Entry* cur = head;
//         Entry* prev = nullptr;
//         while (cur) {
//             if (cur->key == key) {
//                 if (prev) prev->next = cur->next;
//                 else head = cur->next;
//                 delete cur;
//                 n--;
//                 return true;
//             }
//             prev = cur;
//             cur = cur->next;
//         }
//         return false;
//     }
//
//     void print() const {
//         Entry* cur = head;
//         while (cur) {
//             cout << "(" << cur->key << ", " << cur->value << ") ";
//             cur = cur->next;
//         }
//         cout << "\n";
//     }
//
// private:
//     Entry* head;
//     int n;
// };


#include <iostream>
#include <vector>
#include <list>
#include <string>
using namespace std;

class HashMapChaining {
public:
    struct Entry {
        string key;
        int value;
    };

    explicit HashMapChaining(int initialCapacity = 11)
        : table(initialCapacity), n(0) {}

    bool empty() const { return n == 0; }
    int size() const { return n; }

    bool put(const string& key, int value) {
        int idx = hash(key);
        for (auto& e : table[idx]) {
            if (e.key == key) {
                e.value = value;
                return false; // updated
            }
        }
        table[idx].push_back({key, value});
        n++;

        if ((double)n / table.size() > loadFactorThreshold)
            rehash();

        return true; // inserted
    }

    bool find(const string& key, int& outValue) const {
        int idx = hash(key);
        for (const auto& e : table[idx]) {
            if (e.key == key) {
                outValue = e.value;
                return true;
            }
        }
        return false;
    }

    bool erase(const string& key) {
        int idx = hash(key);
        auto& lst = table[idx];
        for (auto it = lst.begin(); it != lst.end(); ++it) {
            if (it->key == key) {
                lst.erase(it);
                n--;
                return true;
            }
        }
        return false;
    }

    void printTable() const {
        for (int i = 0; i < table.size(); i++) {
            cout << i << ": ";
            for (const auto& e : table[i])
                cout << "(" << e.key << ", " << e.value << ") ";
            cout << "\n";
        }
    }

private:
    vector<list<Entry>> table;
    int n;
    double loadFactorThreshold = 0.9;

    long long polyHash(const string& key) const {
        long long h = 0, a = 33;
        for (char c : key)
            h = h * a + c;
        return h;
    }

    int hash(const string& key) const {
        return (int)(polyHash(key) % table.size());
    }

    bool isPrime(int x) const {
        if (x < 2) return false;
        for (int i = 2; i * i <= x; i++)
            if (x % i == 0) return false;
        return true;
    }

    int nextPrime(int x) const {
        while (!isPrime(x)) x++;
        return x;
    }

    void rehash() {
        int newSize = nextPrime(table.size() * 2);

        vector<list<Entry>> oldTable = table;
        table = vector<list<Entry>>(newSize);
        n = 0;

        for (auto& bucket : oldTable) {
            for (auto& e : bucket)
                put(e.key, e.value);
        }
    }
};
