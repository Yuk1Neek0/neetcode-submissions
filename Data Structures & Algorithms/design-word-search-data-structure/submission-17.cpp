struct Node{
public:
    vector<Node*> children = vector<Node*>(26,nullptr);
    bool is_end = false;

};
class WordDictionary {
public:
Node* head = new Node();
    WordDictionary() {
        
    }
    
    void addWord(string word) {
        Node* finger = head;
        for(int i = 0; i < word.length(); i ++){

            char c = word[i];
            if(finger -> children[c - 'a'] == nullptr){

                Node* node = new Node();
                finger -> children[c - 'a'] = node;

            }
            finger = finger -> children[c - 'a'];
            if(i == word.length() - 1) finger -> is_end = true;
        }
    }
    
    bool search(string word) {
        return dfs(word,head,0);
    }
    bool dfs(string &word, Node* node, int n){

        if(n >= word.length()){

            if(node -> is_end == true) return true;
            else return false;

        } 
        if(word[n] == '.'){

            for(int i = 0; i < 26; i ++){

                if(node -> children[i] != nullptr){

                    if(dfs(word,node -> children[i],n + 1)) return true;

                }

            }
            return false;

        }
        else{

            if(node -> children[word[n] - 'a'] == nullptr) return false;
            return dfs(word,node -> children[word[n] - 'a'], n + 1);

        }

    }
};
/*
Design Add and Search Word Data Structure AC 15min time:O(m * n) space:O(m * n) 
*/
