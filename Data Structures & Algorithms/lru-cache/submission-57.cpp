struct Node{
public:
    Node *prev, *next;
    int key,val;
    Node(){};
};
class LRUCache {
public:
Node* head = new Node();
Node* tail = new Node();
unordered_map<int,Node*> dict;
int capacity;
    LRUCache(int capacity) {
        head -> next = tail;
        head -> prev = nullptr;
        tail -> next = nullptr;
        tail -> prev = head;
        this -> capacity = capacity;
    }  
    
    int get(int key) {
        if(!dict.contains(key)) return -1;
        Node* node = dict[key];

        node -> prev -> next = node -> next;
        node -> next -> prev = node -> prev;

        node -> next = head -> next;
        node -> next -> prev = node;
        head -> next = node;
        node -> prev = head;

        return node -> val;
    }
    
    void put(int key, int value) {
        if(!dict.contains(key)){

            Node* node = new Node();
            node -> key = key;
            node -> val = value;

            dict[key] = node;
            node -> next = head -> next;
                node -> prev = head;
                head -> next -> prev = node;
                head -> next = node;
            if(dict.size() > capacity){

                int removenode = tail -> prev -> key;
                tail -> prev -> prev -> next = tail;
                tail -> prev = tail -> prev -> prev;
                dict.erase(removenode);
            }

        }
        else{

            Node* node = dict[key];
            node -> val = value;

            node -> prev -> next = node -> next;
            node -> next -> prev = node -> prev;

            node -> next = head -> next;
            head -> next -> prev = node;
            head -> next = node;
            node -> prev = head;

        }
    }
};
