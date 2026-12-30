class TrieNode{
    public:
        char data;
        TrieNode* children[26];
        bool isterminal;

        TrieNode(char ch){
            data = ch;
            for(int i = 0 ; i < 26 ; i++){
                children[i] = NULL;
            }
            isterminal = false;
        }
}; 

class trie{
    public:
        TrieNode* root;

        trie(){
            root = new TrieNode('\0');
        }

        void insertutil(TrieNode* root , string word){
            if(word.length() == 0){
                root -> isterminal = true;
                return;
            }

            // Assumption all letters are in cap
            int index = word[0] - 'a';
            TrieNode* child;

            // Present
            if(root -> children[index] != NULL){
                child = root -> children[index];
            }
            // Absent
            else{
                child = new TrieNode(word[0]);
                root -> children[index] = child;
            }

            // Recurrsion
            insertutil(child,word.substr(1));


        }

        void insertword(string word){
            insertutil(root , word);
        }

        void printsuggestion(TrieNode* curr , vector<string> &temp , string &prefix){
            if(temp.size() == 3){
                return;
            }

            if(curr -> isterminal){
                temp.push_back(prefix);

                if(temp.size() == 3){
                    return;
                }
            }

            for(char ch = 'a' ; ch <= 'z' ; ch++){
                TrieNode* next = curr -> children[ch - 'a'];
                
                if(next != NULL){
                    prefix.push_back(ch);
                    printsuggestion(next , temp , prefix);
                    prefix.pop_back();
                    if(temp.size() == 3){
                        return;
                    }
                }

            }
        }

        vector<vector<string>> getsuggestion(string str){
            TrieNode* prev = root;
            vector<vector<string>> output;
            string prefix = "";
            bool pathexist = true;

            for(int i = 0 ; i < str.length() ; i++){
                char lastch = str[i];

                prefix.push_back(lastch);
                vector<string> temp;

                if(pathexist){

                // Check for last char
                    TrieNode* curr = prev -> children[lastch - 'a'];

                    if(curr == NULL){
                        pathexist = false;
                    }
                    else{

                        printsuggestion(curr , temp , prefix);
                        prev = curr;
                    }
                }
                output.push_back(temp);
            }
            return output;
        }
};

class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        trie *t = new trie();

        for(int i = 0 ; i < products.size() ; i++){
            string str = products[i];
            t -> insertword(str);
        }

        return t -> getsuggestion(searchWord);
    }
};