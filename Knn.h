#ifndef KNN_H
#define KNN_H
#include <string>
#include <vector>
using namespace std;
template <typename T>
class Knn{
    private:
        int k;
    public:
        Knn(int n):k(n) {}
        Knn():k(3) {}
        int getK() { return k; }
        virtual double similarityMeasure(T& , T& )=0;
        vector<int> findNearestNeighbours(vector<T>& trainData, T& target) {
        vector<pair<double, int>> distances;

        for (size_t i = 0; i < trainData.size(); ++i) {
            double sim = similarityMeasure(trainData[i], target);
            distances.push_back({sim, static_cast<int>(i)});
        }
        sort(distances.begin(), distances.end(),
             [](const pair<double,int>& a, const pair<double,int>& b) {
                 return a.first < b.first;
             });
        vector<int> neighbours;
        for (int i = 0; i < k && i < static_cast<int>(distances.size()); ++i) {
            neighbours.push_back(distances[i].second);
        }

        return neighbours;
    }
};

#endif        
