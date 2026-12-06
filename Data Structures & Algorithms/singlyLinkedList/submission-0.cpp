class LinkedList {
private: 
    typedef struct node{
        int val;
        struct node* next;
    }node;
    node* head = NULL;

    node* append_node (int n){
        node* newnode = new node;
        newnode->val = n;
        newnode->next= NULL;
        return newnode;
    }

    int size(node *head){
        int cnt = 0;
        while (head != NULL){
            ++cnt;
            head=head->next;
        }
        return cnt;
    }

public:
    LinkedList() {

    }

    int get(int index) {
        if (head == NULL) return -1;
        if (index < 0 || index >= size(head)) return -1;
        node* temp = head;
        for (int i=0;i<index;i++){
            temp=temp->next;
        }
        return temp->val;
    }

    void insertHead(int val) {
        node* newnode = append_node(val);
        newnode->next = head;
        head = newnode;
    }
    
    void insertTail(int val) {
        node* newnode = append_node(val);
        if (head == NULL) {
            head = newnode;
            return ;
        }
        node* temp= head;
        while (temp->next != NULL){
            temp=temp->next;
        }
        newnode->next = NULL;
        temp->   next = newnode; 
    }

    bool remove(int index) {
        if (head==NULL) return false;
        if (index < 0 || index >= size(head)) return false;
        node* temp=head;
        if (index==0){
            head=temp->next;
            delete temp;
            return true;
        }
        for (int i=0;i<index-1;i++){
            temp=temp->next;
        }
        node* kth= temp->next;
        temp->next=kth->next;
        delete kth;
        return true;
    }

    vector<int> getValues() {
        vector<int> a;
        node* temp = head;
        while (temp!=NULL){
            a.push_back(temp->val);
            temp=temp->next;
        }
        return a;
    }
};
