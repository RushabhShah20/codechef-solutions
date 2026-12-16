// Problem: Missing number in permutation
// Link to the problem: https://www.codechef.com/problems/MISSINPERM
class Solution
{
public:
    int missingNumber(vector<int> &nums)
    {
        const int n = nums.size();
        int ans = (n * (n + 1)) >> 1;
        for (int i = 0; i < n; i++)
        {
            ans -= nums[i];
        }
        return ans;
    }
};
