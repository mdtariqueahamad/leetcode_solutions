class Trie {
    struct Node{

        Node *child[26];
        bool end;

        Node() {

            end = false;

            for(int i = 0; i < 26; i++)
                child[i] = nullptr;

        }
    };

    Node *root;
public:
    Trie() {
        root = new Node();
    }
    
    void insert(string word) {
        
        Node *crawler = root;

        for(const char &c: word) {
            if(nullptr == crawler->child[c - 'a'])
                crawler->child[c - 'a'] = new Node();

            crawler = crawler->child[c - 'a'];
        }

        crawler->end = true;
    }
    
    bool search(string word) {
        
        Node *crawler = root;

        for(const char &c: word) {

            if(nullptr == crawler->child[c - 'a']) return false;
            crawler = crawler->child[c-'a'];
        }

        return crawler->end;
    }
    
    bool startsWith(string prefix) {
        
        Node *crawler = root;

        for(const char &c: prefix) {

            if(nullptr == crawler->child[c - 'a']) return false;
            crawler = crawler->child[c-'a'];
        }

        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
