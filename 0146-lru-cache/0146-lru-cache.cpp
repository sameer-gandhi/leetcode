class Node{
    public:
    int key,val;
    Node* next;
    Node* prev;

    public:
    Node(int key1,int val1){
        key=key1;
        val=val1;
        next=nullptr;
        prev=nullptr;
    }
};

void deletenode(Node* node){
    Node* prenode=node->prev;
    Node* nextnode=node->next;
    prenode->next=nextnode;
    nextnode->prev=prenode;
}

void insertafterhead(Node* node,Node* head){
    Node* nextnode=head->next;
    head->next=node;
    node->prev=head;
    node->next=nextnode;
    nextnode->prev=node;
}

class LRUCache {
public:
    unordered_map<int,Node*> mp;
    Node* head=new Node(-1,-1);
    Node* tail=new Node(-1,-1);
    int mxsize=0;
    LRUCache(int capacity) {
        mxsize=capacity;
        head->next=tail;
        tail->prev=head;
    }
    
    int get(int key_) {
        if(mp.find(key_)==mp.end()){
            return -1;
        }
        Node* node=mp[key_];
        deletenode(node);
        insertafterhead(node,head);
        return node->val;
    }
    
    void put(int key_, int value) {
        if(mxsize==0){
            return;
        }
        if(mp.find(key_)!=mp.end()){
            Node* node=mp[key_];
            node->val=value;
            deletenode(node);
            insertafterhead(node,head);
        }
        else{
            if(mp.size()==mxsize){
                Node* del=tail->prev;
                mp.erase(del->key);
                deletenode(del);
                delete(del);
            }
            Node* node=new Node(key_,value);
            insertafterhead(node,head);
            mp[key_]=node;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */