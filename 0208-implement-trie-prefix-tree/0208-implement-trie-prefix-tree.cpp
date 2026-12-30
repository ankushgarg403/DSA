
class TrieNode {
public:
    TrieNode* children[26];
    bool isterminal;

    TrieNode() {
        for(int i = 0; i < 26; i++) {
            children[i] = NULL;
        }
        isterminal = false;
    }
};

class Trie {
public:
    TrieNode* root;

    Trie() {
        root = new TrieNode();
    }

    // INSERT
    void insert(string word) {

        TrieNode* curr = root;

        for(int i = 0; i < word.length(); i++) {

            int index = word[i] - 'a';

            if(curr->children[index] == NULL) {
                curr->children[index] = new TrieNode();
            }

            curr = curr->children[index];
        }

        curr->isterminal = true;
    }

    // SEARCH
    bool search(string word) {

        TrieNode* curr = root;

        for(int i = 0; i < word.length(); i++) {

            int index = word[i] - 'a';

            if(curr->children[index] == NULL) {
                return false;
            }

            curr = curr->children[index];
        }

        return curr->isterminal;
    }

    // STARTS WITH
    bool startsWith(string prefix) {

        TrieNode* curr = root;

        for(int i = 0; i < prefix.length(); i++) {

            int index = prefix[i] - 'a';

            if(curr->children[index] == NULL) {
                return false;
            }

            curr = curr->children[index];
        }

        return true;
    }
};
