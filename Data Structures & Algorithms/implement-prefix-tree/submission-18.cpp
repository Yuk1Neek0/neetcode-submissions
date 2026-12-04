struct Node{
public:
    vector<Node*> children = vector<Node*>(26,nullptr);
    bool is_end = false;
    Node(){};
};
class PrefixTree {
public:
Node* head = new Node();
    PrefixTree() {
        
    }
    
    void insert(string word) {
        Node* finger = head;
        for(int i = 0; i < word.length(); i++){

            char c = word[i];
            if(finger -> children[c - 'a'] != nullptr){

                finger = finger -> children[c - 'a'];
                
            }
            else{

                Node* node = new Node();
                finger -> children[c - 'a'] = node;
                finger = node;

            }
            if(i == word.length() - 1) finger -> is_end = true;

        }
    }
    
    bool search(string word) {
        
        Node* finger = head;
        for(int i = 0; i < word.length(); i ++){

            char c = word[i];
            if(finger -> children[c - 'a'] == nullptr) return false;
            finger = finger -> children[c - 'a'];

            if(i == word.length() - 1) return finger -> is_end;

        }

    }
    
    bool startsWith(string prefix) {
        Node* finger = head;
        for(int i =0 ; i < prefix.length(); i++){

            char c = prefix[i];
            if(finger -> children[c - 'a'] == nullptr) return false;
            finger = finger -> children[c - 'a'];

        }
        return true;
    }
};
