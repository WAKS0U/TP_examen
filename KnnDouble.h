#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H
using namespace std;
#include "Knn.h"
#include <cmath>
#include <utility> 

using namespace std;

class KnnDouble : public Knn<pair<double,double>> {
public:
    KnnDouble(int n);
    KnnDouble();
    double similarityMeasure(pair<double,double>& a, pair<double,double>& b) override;
};

#endif
