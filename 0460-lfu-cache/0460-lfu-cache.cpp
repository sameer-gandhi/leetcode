class Node{
    public:
    int key,val,cnt;
    Node* next;
    Node* prev;
    public:
    Node(int key1,int val1){
        key=key1;
        val=val1;
        next=nullptr;
        prev=nullptr;
        cnt=1;
    }
};


struct List{
    int size;
    Node* head;
    Node* tail;
    List(){
        head=new Node(-1,-1);
        tail=new Node(-1,-1);
        head->next=tail;
        tail->prev=head;
        size=0;
    }
    void deletenode(Node* node){
        Node* nextnode=node->next;
        Node* prenode=node->prev;
        prenode->next=nextnode;
        nextnode->prev=prenode;
        size--;
    }

    void insertafterhead(Node* node){
        Node* nextnode=head->next;
        head->next=node;
        node->prev=head;
        node->next=nextnode;
        nextnode->prev=node;
        size++;
    }

};

class LFUCache {
public:
    unordered_map<int,Node*> keynodemp;
    unordered_map<int,List*> freqListmp;
    int mxsize;
    int mnfreq;
    int currsize;
    LFUCache(int capacity) {
        mxsize=capacity;
        mnfreq=0;
        currsize=0;  
    }
    
    void updatefreqListmp(Node* node){
        keynodemp.erase(node->key);
        freqListmp[node->cnt]->deletenode(node);
        if(node->cnt==mnfreq && freqListmp[node->cnt]->size==0){
            mnfreq++;
        }
        List* nexthigherfreqlist=new List();
        if(freqListmp.find(node->cnt+1)!=freqListmp.end()){
            nexthigherfreqlist=freqListmp[node->cnt+1];
        }
        node->cnt+=1;
        nexthigherfreqlist->insertafterhead(node);
        keynodemp[node->key]=node;
        freqListmp[node->cnt]=nexthigherfreqlist;
    }

    int get(int key_) {
        if(keynodemp.find(key_)!=keynodemp.end()){
            Node* node=keynodemp[key_];
            updatefreqListmp(node);
            return node->val;
        }
        return -1;
    }
    
    void put(int key_, int value) {
        if(mxsize==0){
            return;
        }
        if(keynodemp.find(key_)!=keynodemp.end()){
            Node* node=keynodemp[key_];
            node->val=value;
            updatefreqListmp(node);
        }
        else{
            if(currsize==mxsize){
                List* list=freqListmp[mnfreq];
                keynodemp.erase(list->tail->prev->key);
                list->deletenode(list->tail->prev);
                currsize--;
            }
            currsize++;
            mnfreq=1;
            List* insertlist=new List();
            if(freqListmp.find(mnfreq)!=freqListmp.end()){
                insertlist=freqListmp[mnfreq];
            }
            Node* node=new Node(key_,value);
            insertlist->insertafterhead(node);
            keynodemp[key_]=node;
            freqListmp[mnfreq]=insertlist;
        }
        
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */