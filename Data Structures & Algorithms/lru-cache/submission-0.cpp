class LRUCache {
public:
struct Node{
      int key, val;
      Node* prev, * next;
      Node( int k , int v) : key(k), val(v), prev(nullptr), next( nullptr) {}
};
    int cap;
    unordered_map<int,Node*> cacheMap;
    Node* head;
    Node* tail;
    void removeNode( Node* node){
        node->prev->next= node->next;
        node->next->prev = node->prev;

    }
    void insertAtFront( Node * node){
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }


    LRUCache(int capacity) : cap( capacity) {
        head = new Node (-1,-1);
        tail = new Node (-1,-1);
        head->next = tail;
        tail->prev = head;

        
    }
    
    int get(int key) {
        if( cacheMap.find(key)==cacheMap.end()){
            return -1;
        }
        Node * node = cacheMap[key];
        removeNode(node);
        insertAtFront(node);
        return node->val;
        
    }
    
    void put(int key, int value) {
        if (cacheMap.find(key) != cacheMap.end()){
            Node* existingNode = cacheMap[key];
            existingNode->val = value;
            removeNode( existingNode);
            insertAtFront( existingNode);
            return;
        }
        if( cacheMap.size() == cap){
            Node* lruNode = tail->prev;
            cacheMap.erase(lruNode->key);
            removeNode(lruNode);
            removeNode(lruNode);
            delete lruNode;
        }
        Node* newNode = new Node( key,value);
        cacheMap[key] = newNode;
        insertAtFront( newNode);
        
    }
};
