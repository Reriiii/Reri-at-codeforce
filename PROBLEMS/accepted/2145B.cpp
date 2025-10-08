#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        int L = 0, R = 0, X = 0;
        for (char c : s) {
            if (c == '0') L++;
            else if (c == '1') R++;
            else X++;
        }

        if (n == k) {
            cout << string(n, '-') << '\n';
            continue;
        }

        string res(n, '?');
        for (int i = 1; i <= n; ++i) {
            if (i <= L || i > n - R) {
                res[i - 1] = '-';
                continue;
            }

            int ymin = max(0, i - (n - R - X));
            int ymax = min(X, i - L - 1);
            int count_y = max(0, ymax - ymin + 1);

            if (count_y == 0) res[i - 1] = '-';
            else if (count_y == X + 1) res[i - 1] = '+';
            else res[i - 1] = '?';
        }
        cout << res << '\n';
    }
}
