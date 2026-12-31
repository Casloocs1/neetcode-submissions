class PrefixTree {
public:
    PrefixTree() {
    }
    PrefixTree* child[26]={NULL};
    int is_end=0;
    

    void insert(string word) {
        int n = word.length();
        PrefixTree* curr = this;
        for (int i=0;i<n;i++){
            if(!curr->child[word[i]-'a']) {
                curr->child[word[i]-'a']=  new PrefixTree;
            }
            curr = curr->child[word[i]-'a'];
            if (i==n-1) curr->is_end=1;
        }
        
    }
    
    bool search(string word) {
        int n = word.length();
        PrefixTree* curr = this;
        for (int i=0;i<n;i++){
            if (!curr->child[word[i]-'a']) return 0;
            curr = curr->child[word[i]-'a'];
        }
        return curr->is_end==1;
    }
    
    bool startsWith(string prefix) {
       int n = prefix.length();
        PrefixTree* curr = this;
        for (int i=0;i<n;i++){
            if (!curr->child[prefix[i]-'a']) return 0;
            curr = curr->child[prefix[i]-'a'];
        }
        return 1;
    }
};
