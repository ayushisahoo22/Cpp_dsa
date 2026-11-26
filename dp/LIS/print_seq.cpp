#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> longestIncreasingSubsequence(vector<int>& arr) {
        int n = arr.size();
        if (n == 0) {
            return {};
        }
        vector<int> dp(n, 1);
        vector<int> parent(n);
        int longestEnd = 0;
        for (int current = 0; current < n; current++) {
            parent[current] = current;
            for (int previous = 0; previous < current; previous++) {
                if (arr[previous] < arr[current] &&
                    dp[previous] + 1 > dp[current]) {
                    dp[current] = dp[previous] + 1;
                    parent[current] = previous;
                }
            }
            if (dp[current] > dp[longestEnd]) {
                longestEnd = current;
            }
        }
        vector<int> answer;
        while (parent[longestEnd] != longestEnd) {
            answer.push_back(arr[longestEnd]);
            longestEnd = parent[longestEnd];
        }
        answer.push_back(arr[longestEnd]);
        reverse(answer.begin(), answer.end());

        return answer;
    }
};

int main() {
    vector<int> arr = {5, 1, 6, 2, 3, 4};
    Solution obj;
    vector<int> answer = obj.longestIncreasingSubsequence(arr);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;
    return 0;
}