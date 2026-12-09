// Problem: Maximum Dance Partners
// Link to the problem: https://www.codechef.com/problems/MADNER
class Solution
{
public:
    int findMaximumPairs(const string &students)
    {
        const int n = students.size();
        int ans = 0, i = 0;
        while (i < n - 1)
        {
            if (students[i] != students[i + 1])
            {
                ans++;
                i++;
            }
            i++;
        }
        return ans;
    }
};