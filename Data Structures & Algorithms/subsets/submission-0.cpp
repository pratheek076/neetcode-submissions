class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        set<vector<int>> s;
        vector<int> v;
    backtrack(0, nums, v ,s);
    return vector<vector<int>>(s.begin(),s.end());
        
    }
    void backtrack(int index, vector<int>& nums, vector<int> &a, set<vector<int>> &b)
    {
        if(index==nums.size())
        {
            b.insert(a);
            return;

        }
        //basecondition(for the recursive calls to return)
        backtrack(index+1, nums, a, b);
        a.push_back(nums[index]);
        backtrack(index+1, nums, a, b);
        a.pop_back();
        
    }
};
