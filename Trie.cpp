#include <bits/stdc++.h>
using namespace std;

class TrieNode {
public:
    TrieNode* array[26];
    bool isEndOfWord;

    TrieNode() {
        isEndOfWord = false;

        for (int i = 0; i < 26; i++) {
            array[i] = nullptr;
        }
    }
};

class Trie {
private:
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->array[index] == nullptr) {
                current->array[index] = new TrieNode();
            }

            current = current->array[index];
        }

        current->isEndOfWord = true;
    }

    bool search(string word) {
        TrieNode* current = root;

        for (char ch : word) {
            int index = ch - 'a';

            if (current->array[index] == nullptr) {
                return false;
            }

            current = current->array[index];
        }

        return current->isEndOfWord;
    }

    bool startwith(string startwith) {
        TrieNode* current = root;

        for (char ch : startwith) {
            int index = ch - 'a';

            if (current->array[index] == nullptr) {
                return false;
            }

            current = current->array[index];
        }

        return true;
    }
};

int main() {
    Trie t;

    t.insert("car");
    t.insert("cat");
    t.insert("care");
    t.insert("dog");
    t.insert("dot");

    cout << t.search("ca") << endl;
    cout << t.search("care") << endl;

    cout << t.startwith("do") << endl;
    cout << t.startwith("dot") << endl;

    return 0;
}