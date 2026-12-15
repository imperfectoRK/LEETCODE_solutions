class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& mt) {
        int m = mt.size(), n = mt[0].size();

        vector<int> arr(n, 0);

        for (int j = 0; j < n; j++)    arr[j] = mt[m - 1][j];

        for (int i = m - 2; i >= 0; i--) 
        {
            vector<int> temp(n, 0);
            for (int j = 0; j < n; j++) 
            {
                int a = INT_MAX;
                int b = arr[j], c = INT_MAX;

                if (j > 0)  a = arr[j - 1];
                if (j < n - 1)  c = arr[j + 1];

                temp[j] = mt[i][j] + min(a, min(b, c));
            }

            arr = temp;
        }

        return *min_element(arr.begin(), arr.end());
    }
};