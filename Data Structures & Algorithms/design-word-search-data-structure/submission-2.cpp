class WordDictionary {
public:
    WordDictionary() {
        
    }
    WordDictionary* child[26] = {NULL};
    int is_end = 0;
    void addWord(string word) {
        WordDictionary* curr = this;
        int n = word.length();
        for (int i=0;i<n;i++){
            if(!curr->child[word[i]-'a']) curr->child[word[i]-'a'] = new WordDictionary();
            curr = curr->child[word[i]-'a'];
        }
        curr->is_end = 1;
    }
    
    bool search(string word) {
        return dfs(word,0,this)   ;
    }
private:
    int dfs(string word,int node,WordDictionary* root){
        WordDictionary* curr = root;
        for (int i = node; i < word.length(); i++){
            char c = word[i];
            if (c == '.'){
                for (int j=0;j<26;j++){
                    if (curr->child[j] && dfs (word,i+1,curr->child[j])) return 1;
                }
                return 0;
            }
            else{
                if (curr->child[c - 'a'] == nullptr) return 0;
                curr = curr->child[c-'a'];
            }
        }
        return curr->is_end;
    }
};
 