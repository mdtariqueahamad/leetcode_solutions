class Solution {
    struct Node {
        Node *child[26];
        vector<string> st;

        Node() {
            for(int i = 0; i < 26; i++)
                child[i] = nullptr;
        }
    };

    Node *construct(vector<string> &words) {

        Node *root = new Node();

        for(const string &s: words) {
            Node *temp = root;
            for(const char &c: s) {
                if(nullptr == temp->child[c-'a']) temp->child[c-'a'] = new Node();

                temp = temp->child[c-'a'];
                
                if((temp->st).size() == 3) continue;

                (temp->st).push_back(s);
            }
        }

        return root;
    }
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {

        sort(begin(products), end(products));

        vector<vector<string>> ans;
        Node *root = construct(products);

        for(const char &c: searchWord) {
            if(root)
                root = root->child[c-'a'];
            
            if(root) ans.push_back(root->st);
            else ans.push_back({});
        }

        return ans;
    }
};
