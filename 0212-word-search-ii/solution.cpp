class Solution {

    struct Node {

        bool end;
        string word;
        Node *child[26];

        Node() {
            end = false;
            word = "";

            for(int i = 0; i < 26; i++)
                child[i] = nullptr;
        }
    };

    void insert(Node *root, const string &s) {

        for(char c: s) {

            if(nullptr == root->child[c-'a']) {
                root->child[c-'a'] = new Node();
            }

            root = root->child[c-'a'];
        }

        root->end = true;
        root->word = s;
    }

    int n, m;
    vector<string> ans;
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {

        Node *root = new Node;

        for(string &s: words)
            insert(root, s);
        
        n = board.size(), m = board[0].size();

        for(int i = 0; i < n; i++)
            for(int j = 0; j < m; j++)
                if(root->child[board[i][j]-'a'])
                    solve(board, root, i, j);

        return ans;
    }

    void solve(vector<vector<char>> &board, Node *root, int i, int j) {

        if(i < 0 || j < 0 || i >= n || j >= m ||
        '$' == board[i][j] || nullptr == root->child[board[i][j] - 'a']) return;

        root = root->child[board[i][j]-'a'];

        if(root->end) {
            root->end = false;
            ans.push_back(root->word);
        }

        char temp = board[i][j];
        board[i][j] = '$';

        solve(board, root, i, j-1);
        solve(board, root, i-1, j);
        solve(board, root, i, j+1);
        solve(board, root, i+1, j);

        board[i][j] = temp;
    }
};
