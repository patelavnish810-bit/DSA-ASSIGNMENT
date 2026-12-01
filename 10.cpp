#include <algorithm>
#include <climits>
#include <string>

using namespace std;

class Solution {
public:
    int nextGreaterElement(int n) {
        string s = to_string(n);
        int sz = static_cast<int>(s.size());

        // Step 1: Find first decreasing digit from the right
        int i = sz - 2;
        while (i >= 0 && s[i] >= s[i + 1]) {
            --i;
        }
        if (i < 0) {
            return -1;
        }

        // Step 2: Find smallest digit to the  of i that is > s[i]
        int j = sz - 1;
        while (j > i && s[j] <= s[i]) {
            --j;
        }

        swap(s[i], s[j]);
        reverse(s.begin() + i + 1, s.end());

        long long ans = stoll(s);
        return (ans > INT_MAX) ? -1 : static_cast<int>(ans);
    }
};