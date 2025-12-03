#include "KnnDouble.h"
KnnDouble::KnnDouble(int n):Knn<pair<double,double>>(n) {}
KnnDouble::KnnDouble():Knn<pair<double,double>>() {}
double KnnDouble::similarityMeasure(pair<double,double>& a, pair<double,double>& b) {
    double dx = a.first - b.first;
    double dy = a.second - b.second;
    return sqrt(dx * dx + dy * dy);
}
