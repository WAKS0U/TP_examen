#ifndef KNNSTRING_H
#define KNNSTRING_H
#include "Knn.h"
#include <string>
using namespace std;
class KnnString : public Knn<vector<string>> {
    public:
        KnnString(int n);
        KnnString();
        double similarityMeasure(vector<string>& a, vector<string>& b) override;
    private:
        int levenshteinDistance(const string& a, const string& b);

};
#endif