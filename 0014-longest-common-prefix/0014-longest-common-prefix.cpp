class TrieNode{
    public:
        char data;
        TrieNode* children[26];
        int childcount;
        bool isterminal;

        TrieNode(char ch){
            data = ch;
            for(int i = 0 ; i < 26 ; i++){
                children[i] = NULL;
            }
            childcount = 0;
            isterminal = false;
        }
};

class Trie{
    public:
        TrieNode* root;

        Trie(char ch){
            root = new TrieNode(ch);
        }

        void insertutil(TrieNode* root , string word){
            if(word.length() == 0){
                root -> isterminal = true;
                return;
            }

            int index = word[0] - 'a';
            TrieNode* child;

            if(root -> children[index] != NULL){
                child = root -> children[index];
            }
            else{
                child = new TrieNode(word[0]);
                root -> childcount++;
                root -> children[index] = child;
            }

            insertutil(child,word.substr(1));
        }

        void insertdata(string word){
            insertutil(root,word);
        }

        void lcp(string first , string &ans){
            if(root->isterminal){
                return;
            }
            for(int i = 0 ; i < first.length() ; i++){
                char  ch = first[i];

                if(root -> childcount == 1){
                    ans.push_back(ch);
                    int index = ch - 'a';
                    root = root -> children[index];
                }
                else{
                    break;
                }

                if(root -> isterminal){
                    break;
                }
            }
        }
};

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";

        Trie* t = new Trie('\0');

        for(int i = 0 ; i < strs.size() ; i++){
            t -> insertdata(strs[i]);
        }

        string first = strs[0];
        string ans = "";

        t -> lcp(first,ans);

        return ans;
    }
};