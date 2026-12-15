class Solution {
public:
    int uniquePaths(int m, int n) {
        // int ans=0;

        vector<int> ans(m,1);
        
        for(int i=1;i<n;i++)
        {
            for(int j=1;j<m;j++)
            {
                ans[j]=ans[j-1]+ans[j];
            }
        }
        return ans[m-1];

    }
};