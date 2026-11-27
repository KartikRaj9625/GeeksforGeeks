class Solution {
public:
    unordered_map<int, int> mp;

    int solve(int i, int n) {
        if(i == n) return 1;
        if(i > n) return 0;

        if(mp.find(i) != mp.end())
            return mp[i];

        int a = solve(i + 1, n);
        int b = solve(i + 2, n);

        return mp[i] = a + b;
    }

    int countWays(int n) {
        // mp.clear();
        return solve(0, n);
    }
};