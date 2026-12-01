// Problem: Chef and Consecutive Ones
// Link to the problem: https://www.codechef.com/problems/MAXCONSECU
int findMaxConsecutiveOnes(vector<int> &nums)
{
    const int n = nums.size();
    int ans = 0, x = 0;
    for (int i = 0; i < n; i++)
    {
        if (nums[i] == 1)
        {
            x++;
        }
        else
        {
            x = 0;
        }
        ans = max(ans, x);
    }
    return ans;
}
