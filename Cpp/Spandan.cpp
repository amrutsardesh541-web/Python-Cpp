#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
#include <vector>
using namespace std;

// Trie node structure
struct TrieNode {
    unordered_map<char, TrieNode*> children;
    bool isEndOfWord;
    // Additional data field to store the word
    string word;
};

// Trie class
class Trie {
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    // Insert a word into the Trie
    void insert(const string& word) {
        TrieNode* current = root;
        for (char c : word) {
            if (current->children.find(c) == current->children.end()) {
                current->children[c] = new TrieNode();
            }
            current = current->children[c];
        }
        current->isEndOfWord = true;
        current->word = word;
    }

    // Search for words with the given prefix
    vector<string> autoComplete(const string& prefix) {
        vector<string> suggestions;
        TrieNode* current = root;
        for (char c : prefix) {
            if (current->children.find(c) == current->children.end()) {
                // Prefix not found, return empty suggestions
                return suggestions;
            }
            current = current->children[c];
        }
        autoCompleteUtil(current, suggestions);
        return suggestions;
    }

private:
    // Recursive utility function to find all words with the given prefix
    void autoCompleteUtil(TrieNode* node, vector<string>& suggestions) {
        if (node->isEndOfWord) {
            suggestions.push_back(node->word);
        }
        for (const auto& child : node->children) {
            autoCompleteUtil(child.second, suggestions);
        }
    }
};

// Function to read words from a file and insert into the Trie
void populateTrieFromFile(Trie& trie, const string& filename) {
    ifstream file(filename);
    if (file.is_open()) {
        string word;
        while (getline(file, word)) {
            trie.insert(word);
        }
        file.close();
    } else {
        cout << "Unable to open file: " << filename << endl;
    }
}

// Main function
int main() {
    Trie trie;

    // Populate the Trie from a file
    populateTrieFromFile(trie, "words.txt");

    // Get prefix from user
    string prefix;
    cout << "Enter a word prefix: ";
    cin >> prefix;

    // Get autocomplete suggestions
    vector<string> suggestions = trie.autoComplete(prefix);

    // Print autocomplete suggestions
    cout << "Auto-complete suggestions for prefix '" << prefix << "':" << endl;
    if (suggestions.empty()) {
        cout << "No suggestions found." << endl;
    } else {
        for (const auto& suggestion : suggestions) {
            cout << suggestion << endl;
        }
    }

    return 0;
}
