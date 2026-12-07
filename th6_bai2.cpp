#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int main()
{
    string s1, s2;
    vector<vector<int>> dp;

    // Nhap du lieu
    cout << "Nhap s1: ";
    cin >> s1;

    cout << "Nhap s2: ";
    cin >> s2;

    int m = s1.length();
    int n = s2.length();

    // Khoi tao mang dp
    dp.resize(m + 1, vector<int>(n + 1, 0));

    // Giai bai toan
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            // TH1. Hai ky tu giong nhau
            if (s1[i - 1] == s2[j - 1])
            {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            }

            // TH2. Hai ky tu khac nhau
            else
            {
                dp[i][j] = max(
                    dp[i - 1][j],
                    dp[i][j - 1]
                );
            }
        }
    }

    // Truy vet
    string result;

    int i = m;
    int j = n;

    while (i > 0 && j > 0)
    {
        if (s1[i - 1] == s2[j - 1])
        {
            result.push_back(s1[i - 1]);
            i--;
            j--;
        }
        else if (dp[i - 1][j] >= dp[i][j - 1])
        {
            i--;
        }
        else
        {
            j--;
        }
    }

    reverse(result.begin(), result.end());

    // Xuat ket qua
    cout << "Do dai LCS: " << dp[m][n] << endl;
    cout << "LCS: " << result << endl;

    return 0;
}