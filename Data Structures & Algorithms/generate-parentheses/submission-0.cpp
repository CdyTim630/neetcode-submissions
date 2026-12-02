class Solution {
public:
    int N,l,r;
    vector<string> ans;
    string path;

    // l <= r
    void dfs(){
        if (path.length() == 2*N){
            ans.push_back(path);
            return;
        }

        if (l > r) return;

        if (l > 0){
            path.push_back('(');
            l--;

            dfs();

            l++;
            path.pop_back();
        }

        if (r > l){
            path.push_back(')');
            r--;

            dfs();

            r++;
            path.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        N = n;
        l = n;
        r = n;
        dfs();
        return ans;
    }
};
