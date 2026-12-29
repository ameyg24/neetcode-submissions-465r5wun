#include <unordered_map>
class PrefixTree {
public:
    struct Node {
        std::unordered_map<char, Node*> children;
        bool isWord = false;
    };
    PrefixTree() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* node = root;
        for (char c: word) {
            if (!node->children.contains(c)) {
                node->children[c] = new Node();
            }
            node = node->children[c];
        }
        node->isWord = true;
    }
    
    bool search(string word) {
        Node* node = root;
        for (char c: word) {
            if (!node->children.contains(c)) {
                return false;
            }
            node = node->children[c];
        }
        return node->isWord;
    }
    
    bool startsWith(string prefix) {
        Node* node = root;
        for (char c: prefix) {
            if (!node->children.contains(c)) {
                return false;
            }
            node = node->children[c];
        }
        return true;
    }
private:
    Node* root;
};
