#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <list>

using namespace std;

const int N = 10007;

unsigned long long polyHash(const string &s, int a) {
    unsigned long long h = 0;
    for (char c : s) h = h * a + c;
    return h;
}

int compressDirect(unsigned long long h) {
    return h % N;
}

int compressMAD(unsigned long long h) {
    unsigned long long A = 1307, B = 97, P = 10000019;
    return ((A * h + B) % P) % N;
}

int buildTable(const vector<string> &names, int a, bool useMAD) {
    vector<vector<string>> table(N);
    int collisions = 0;

    for (auto &name : names) {
        unsigned long long h = polyHash(name, a);
        int index = useMAD ? compressMAD(h) : compressDirect(h);

        if (!table[index].empty()) collisions++;
        table[index].push_back(name);
    }

    return collisions;
}

bool findKey(const vector<vector<string>> &table, const string &key, int a, bool useMAD) {
    unsigned long long h = polyHash(key, a);
    int index = useMAD ? compressMAD(h) : compressDirect(h);
    for (auto &s : table[index])
        if (s == key) return true;
    return false;
}

int main() {
    ifstream fin("String_collection.txt");
    if (!fin) {
        cerr << "Cannot open String_collection.txt\n";
        return 1;
    }

    vector<string> names;
    string line;
    while (getline(fin, line))
        if (!line.empty()) names.push_back(line);

    cout << "Read " << names.size() << " names.\n\n";

    vector<int> A = {33, 37, 39, 41};

    cout << "Direct compression collisions:\n";
    for (int a : A) {
        int col = buildTable(names, a, false);
        cout << "a = " << a << "  collisions = " << col << "\n";
    }

    cout << "\nMAD compression collisions:\n";
    for (int a : A) {
        int col = buildTable(names, a, true);
        cout << "a = " << a << "  collisions = " << col << "\n";
    }

    return 0;
}
