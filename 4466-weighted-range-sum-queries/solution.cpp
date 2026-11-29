class Solution {
    typedef long long ll;
    int n;

    vector<ll> treeA;
    vector<ll> treeB;

    ll prefix(vector<ll> &tree, int i) const{
        ll sum = 0;

        for(i++; i > 0; i-=i & -i)
            sum += tree[i];

        return sum;
    }

    void update(vector<ll> &tree, int i, ll delta) {
        
        for(i++; i <= n; i+=i & -i)
            tree[i] += delta;
        
    }

    ll range(vector<ll> &tree, int l, int r) {
        return prefix(tree, r) - prefix(tree, l -1);
    }
    
public:
    vector<long long> rangeWeightedSum(vector<int>& nums, vector<vector<int>>& queries) {

        n = nums.size();

        treeA.assign(n+1, 0);
        treeB.assign(n+1, 0);

        for(int i = 0; i < n; i++) {
            update(treeA, i, nums[i]);
            update(treeB, i, i * 1LL * nums[i]);
        }

        vector<ll> result;

        for(const auto &q: queries) {

            if(1 == q[0]) {
                int idx = q[1];

                ll diff = (ll)q[2] - nums[idx];
                nums[idx] = q[2];

                update(treeA, idx, diff);
                update(treeB, idx, diff*idx);
            } else {

                int l = q[1], r= q[2];

                ll sumA = range(treeA, l, r);
                ll sumB = range(treeB, l, r);

                result.push_back(sumB - (l-1)*sumA*1LL);
            }
        }

        return result;
    }
};
