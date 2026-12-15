class Solution {
public:
    int minimumTotal(vector<vector<int>>& t) {

        int m = t.size();
        int n = t[m-1].size();
        int n1 = n-1;

        vector<int> ans(n,0);
        for(int i=0; i<n; i++) ans[i] = t[m-1][i];

        for(int i=m-2; i>=0; i--) 
        {
            vector<int> temp(n,0);
            for(int j=0; j<n1; j++)
            {
                int a = ans[j], b = ans[j+1];  
                temp[j] = t[i][j] + min(a,b);  
            }
            ans = temp;
            n1--;
        }

        return ans[0];
    }
};