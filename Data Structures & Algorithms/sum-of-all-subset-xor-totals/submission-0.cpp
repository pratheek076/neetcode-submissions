class Solution {
public:
int ans = 0;
    int subsetXORSum(vector<int>& nums) {
        backtrack(0,0,nums);
        return ans;
        
    }
    void backtrack(int index, int cur, vector<int>& c)
    {
        if(index==c.size())
        {
            ans+=cur;

            return;
        }
        backtrack(index+1, cur, c);
        backtrack(index+1, cur^c[index], c);

    }
};