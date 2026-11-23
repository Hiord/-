#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
#include <string>

using namespace std;

// Задача 1: рекурсивная генерация подмножеств
void genSubsets(const vector<int>& s, int i, vector<int>& cur, vector<vector<int>>& res) {
    if (i == s.size()) { res.push_back(cur); return; }
    genSubsets(s, i + 1, cur, res);
    cur.push_back(s[i]);
    genSubsets(s, i + 1, cur, res);
    cur.pop_back();
}

// Задача 2: книги
struct Book { string title, author; };

void taskBooks() {
    ifstream in("books.txt");
    vector<Book> books;
    string line;
    while (getline(in, line)) {
        auto p = line.find(';');
        if (p != string::npos)
            books.push_back({line.substr(0, p), line.substr(p + 1)});
    }
    sort(books.begin(), books.end(), [](const Book& a, const Book& b) {
        return a.author < b.author;
    });
    ofstream out("books_sorted.txt");
    for (const auto& b : books) out << b.title << ";" << b.author << "\n";
}

int main() {
    // Задача 1
    vector<int> set = {1, 2, 3};
    vector<vector<int>> res;
    vector<int> cur;
    genSubsets(set, 0, cur, res);
    for (const auto& s : res) {
        cout << "{ ";
        for (int x : s) cout << x << " ";
        cout << "}\n";
    }

    // Задача 2
    taskBooks();

    // Задача 3
    vector<int> arr = {1, 1, 1, 1, 11, 3, 4, 4};
    for (size_t i = 0; i < arr.size(); ++i)
        cout << arr[i] << (i + 1 < arr.size() ? " " : "\n");

    return 0;
}