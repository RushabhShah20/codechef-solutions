// Problem: XOR of numbers in a range
// Link to the problem: https://www.codechef.com/problems/XORRANGE
class Solution
{
public:
    int preXOR(const int n)
    {
        if (n % 4 == 0)
        {
            return n;
        }
        if (n % 4 == 1)
        {
            return 1;
        }
        if (n % 4 == 2)
        {
            return n + 1;
        }
        return 0;
    }
    int rangeXOR(int L, int R)
    {
        const int ans = preXOR(R) ^ preXOR(L - 1);
        return ans;
    }
};
