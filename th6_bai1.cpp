#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 1e9;

int main()
{
    int n, S;
    vector<int> t;
    vector<vector<int>> dp;

    cout << "Nhap n va S: ";
    cin >> n >> S;

    // Khai bao kich thuoc mang
    t.resize(n + 1);

    // Nhap cac to tien
    for (int i = 1; i <= n; i++)
    {
        cin >> t[i];
    }

    // Khoi tao mang dp
    dp.resize(n + 1, vector<int>(S + 1, INF));
    dp[0][0] = 0;

    // Giai bai toan
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= S; j++)
        {
            // TH1. Khong chon to tien
            dp[i][j] = dp[i - 1][j];

            // TH2. Chon to tien
            if (j >= t[i])
            {
                dp[i][j] = min(
                    dp[i][j],
                    dp[i - 1][j - t[i]] + 1
                );
            }
        }
    }

    // Kiem tra nghiem
    if (dp[n][S] == INF)
    {
        cout << "Khong co nghiem!";
        return 0;
    }

    // Truy vet
    vector<int> result;

    int j = S;

    for (int i = n; i >= 1 && j > 0; i--)
    {
        if (dp[i][j] != dp[i - 1][j])
        {
            result.push_back(t[i]);
            j -= t[i];
        }
    }

    reverse(result.begin(), result.end());

    // Xuat ket qua
    cout << "So to tien it nhat: "
         << dp[n][S] << endl;

    cout << "Cac to tien: ";

    for (int x : result)
        cout << x << " ";

    return 0;
}