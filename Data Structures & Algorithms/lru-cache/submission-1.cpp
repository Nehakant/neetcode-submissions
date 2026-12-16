class Node{
public:
    Node* next;
    Node* prev;
    int val;
    int key;
    Node(int key,int val)
    {
        this->key=key;
        this->val=val;
    }
};
class LRUCache {
public:
void add(Node* node)
    {
    Node* temp=front->next;
    node->next=temp;
    temp->prev=node;
    front->next=node;
    node->prev=front;
    }
void remove(Node* node)
    {
        Node* f=node->next;
        Node* b=node->prev;
        b->next=f;
        f->prev=b;
    }
    Node* front=new Node(-1,-1);
    Node* end=new Node(-1,-1);
    int capacity;
    unordered_map<int,Node*>mpp;
    LRUCache(int capacity) {
        this->capacity=capacity;
        front->next=end;
        end->prev=front;
    }
    
    int get(int key) {
        if(mpp.find(key)!=mpp.end())
        {
            Node* temp=mpp[key];
            int value=temp->val;
            remove(temp);
            add(temp);
            return value;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(mpp.find(key)!=mpp.end())
        {
            Node* node=mpp[key];
            node->val=value;
            remove(node);
            add(node);
        }
        else
        {
            if(mpp.size()==capacity)
            {
                Node* node=end->prev;
                remove(node);
                mpp.erase(node->key);
            }
            Node* node=new Node(key,value);
            add(node);
            mpp[key]=node;
        }
    }
};
