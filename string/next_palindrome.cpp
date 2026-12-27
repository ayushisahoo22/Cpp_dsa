#include<bits/stdc++.h>
using namespace std;

string nextPalindrome(string s) {
    int n = s.size();
    string ans = s;
    for (int i = 0; i < n / 2; i++) {
        ans[n-1-i] = ans[i];
    }
    if (ans>s) {
        return ans;
    }
    int i = (n-1)/2;
    int carry = 1;
    while (i >= 0 && carry) {
        int digit = ans[i]-'0'+carry;
        ans[i] = (digit%10)+'0';
        carry = digit/10;
        i--;
    }
    if (carry) {
        return "1" + string(n-1,'0')+"1";
    }
    for (int i=0;i<n/2;i++) {
        ans[n-1-i] = ans[i];
    }
    return ans;
}

int main() {
    string s;
    cin >> s;
    cout << nextPalindrome(s) << '\n';
    return 0;
}