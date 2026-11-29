class WordDictionary {
    struct Node {

        bool end;
        Node *child[26];

        Node () {

            end = false;
            for(int i = 0; i < 26; i++)
                child[i] = nullptr;

        }
    };

    Node *root;
public:
    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        
        Node *crawler = root;

        for(char c: word) {

            if(nullptr == crawler->child[c - 'a'])
                crawler->child[c - 'a'] = new Node();
            
            crawler = crawler->child[c - 'a'];
        }

        crawler->end = true;
    }
    
    bool search(const string &word) {
        return search(word, 0, root);
    }

    bool search(const string &word, int idx, Node *crawler) {

        if(idx == word.size()) return crawler->end;

        if('.' == word[idx]) {
            for(int i = 0; i < 26; i++)
                if(crawler->child[i])
                    if(search(word, idx+1, crawler->child[i]))
                        return true;
            return false;
        }

        if(nullptr == crawler->child[word[idx] - 'a']) return false;

        return search(word, idx+1, crawler->child[word[idx] - 'a']);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
