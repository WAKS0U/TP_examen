#include "KnnString.h"
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

KnnString::KnnString(int n):Knn<vector<string>>(n) {}
KnnString::KnnString():Knn<vector<string>>() {}

int KnnString::levenshteinDistance(const string& a, const string& b) {
    size_t len_a = a.size();
    size_t len_b = b.size();
    vector<vector<int>> dp(len_a + 1, vector<int>(len_b + 1));

    for (size_t i = 0; i <= len_a; ++i)
        dp[i][0] = i;
    for (size_t j = 0; j <= len_b; ++j)
        dp[0][j] = j;

    for (size_t i = 1; i <= len_a; ++i) {
        for (size_t j = 1; j <= len_b; ++j) {
            int cost = (a[i - 1] == b[j - 1]) ? 0 : 1;
            dp[i][j] = min(dp[i - 1][j] + 1,
                        min(dp[i][j - 1] + 1,
                            dp[i - 1][j - 1] + cost));
        }
    }
    return dp[len_a][len_b];
}

double KnnString::similarityMeasure(vector<string>& a, vector<string>& b) {
    int totalDistance = 0;
    size_t len = min(a.size(), b.size());
    for (size_t i = 0; i < len; ++i) {
        totalDistance += levenshteinDistance(a[i], b[i]);
    }
    totalDistance += abs(static_cast<int>(a.size()) - static_cast<int>(b.size())) * 5; 
    return static_cast<double>(totalDistance);
}