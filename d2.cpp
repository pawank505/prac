#include <iostream>
#include <queue>
#include <unordered_map>
#include <vector>
using namespace std;

class Node {
public:
    char ch;
    int freq;
    Node *left, *right;
    Node(char c, int f) : ch(c), freq(f), left(nullptr), right(nullptr) {}
};

class Compare {
public:
    bool operator()(Node* l, Node* r) {
        return l->freq > r->freq;
    }
};

class Huffman {
public:
    unordered_map<char, string> huffmanCode;

    void generateCodes(Node* root, string str) {
        if (!root) return;
        if (!root->left && !root->right)
            huffmanCode[root->ch] = str;
        generateCodes(root->left, str + "0");
        generateCodes(root->right, str + "1");
    }

    void encode(string text) {
        unordered_map<char, int> freq;
        for (char ch : text) freq[ch]++;

        priority_queue<Node*, vector<Node*>, Compare> pq;
        for (auto pair : freq)
            pq.push(new Node(pair.first, pair.second));

        while (pq.size() != 1) {
            Node* left = pq.top(); pq.pop();
            Node* right = pq.top(); pq.pop();
            Node* sum = new Node('\0', left->freq + right->freq);
            sum->left = left;
            sum->right = right;
            pq.push(sum);
        }

        Node* root = pq.top();
        generateCodes(root, "");

        cout << "\nHuffman Codes:\n";
        for (auto pair : huffmanCode)
            cout << pair.first << " : " << pair.second << "\n";

        string encoded = "";
        for (char ch : text)
            encoded += huffmanCode[ch];

        cout << "\nEncoded string:\n" << encoded << endl;
    }
};

int main() {
    Huffman h;
    string text;
    cout << "Enter the string to encode: ";
    getline(cin, text);
    h.encode(text);
    return 0;
}
