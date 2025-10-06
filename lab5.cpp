// #include <iostream>
// #include <vector>
// #include <string>
// #include <iomanip>
// using namespace std;
// int main() {
//     string X = "AGCCCTAAGGGCTACCTAGCTT";
//     string Y = "GACAGCCTACAAGCGTTAGCTTG";
//     int m = X.size();
//     int n = Y.size()
//     vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
//     vector<vector<char>> dir(m + 1, vector<char>(n + 1, ' '));
//     for (int i = 1; i <= m; i++) {
//         for (int j = 1; j <= n; j++) {
//             if (X[i - 1] == Y[j - 1]) {
//                 dp[i][j] = dp[i - 1][j - 1] + 1;
//                 dir[i][j] = '\\';
//             } else if (dp[i - 1][j] >= dp[i][j - 1]) {
//                 dp[i][j] = dp[i - 1][j];
//                 dir[i][j] = '^';
//             } else {
//                 dp[i][j] = dp[i][j - 1];
//                 dir[i][j] = '<'; 
//             }
//         }
//     }
//     cout << "Cost Matrix (LCS lengths):\n";
//     for (int i = 0; i <= m; i++) {
//         for (int j = 0; j <= n; j++)
//             cout << setw(3) << dp[i][j] << " ";
//         cout << "\n";
//     }
//     cout << "\nDirection Matrix:\n";
//     for (int i = 0; i <= m; i++) {
//         for (int j = 0; j <= n; j++)
//             cout << setw(3) << dir[i][j] << " ";
//         cout << "\n";
//     }
//     string lcs = "";
//     int i = m, j = n;
//     while (i > 0 && j > 0) {
//         if (dir[i][j] == '\\') {
//             lcs = X[i - 1] + lcs;
//             i--; j--;
//         } else if (dir[i][j] == '^')
//             i--;
//         else
//             j--;
//     }
//     cout << "\n--------------------------------------------\n";
//     cout << "Longest Common Subsequence: " << lcs << endl;
//     cout << "Length of Longest Common Subsequence: " << dp[m][n] << endl;
//     cout << "--------------------------------------------\n";
//     return 0;
// }

#include <iostream>
#include <vector>
#include <string>
using namespace std;

string findLRS(string S) {
    int n = S.size();
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));

  
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (S[i - 1] == S[j - 1] && i != j)
                dp[i][j] = 1 + dp[i - 1][j - 1];
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }

    string lrs = "";
    int i = n, j = n;
    while (i > 0 && j > 0) {
        if (dp[i][j] == dp[i - 1][j - 1] + 1 && S[i - 1] == S[j - 1] && i != j) {
            lrs = S[i - 1] + lrs;
            i--; j--;
        } else if (dp[i - 1][j] > dp[i][j - 1])
            i--;
        else
            j--;
    }

    cout << "\nLongest Repeating Subsequence Length: " << dp[n][n] << endl;
    return lrs;
}

int main() {
    string S = "AABCBDC";
    cout << "String: " << S << endl;
    string res = findLRS(S);
    cout << "LRS: " << res << endl;
    return 0;
}
