// trie - word insert and search
#include <bits/stdc++.h>
using namespace std;

struct Node {
    Node* child[26];
    bool isEnd;
    Node() {
        for (int i = 0; i < 26; i++) child[i] = nullptr;
        isEnd = false;
    }
};

void insertWord(Node* root, string s) {
    Node* cur = root;
    for (char c : s) {
        int idx = c - 'a';
        if (!cur->child[idx]) cur->child[idx] = new Node();
        cur = cur->child[idx];
    }
    cur->isEnd = true;
}

bool searchWord(Node* root, string s) {
    Node* cur = root;
    for (char c : s) {
        int idx = c - 'a';
        if (!cur->child[idx]) return false;
        cur = cur->child[idx];
    }
    return cur->isEnd;
}

int main() {
    Node* root = new Node();
    int n;
    cout << "How many words? ";
    cin >> n;
    cout << "Enter words (small letters):\n";
    for (int i = 0; i < n; i++) {
        string s; cin >> s;
        insertWord(root, s);
    }
    string q;
    cout << "Search word: ";
    cin >> q;
    if (searchWord(root, q)) cout << "Found" << endl;
    else cout << "Not found" << endl;
    return 0;
}
