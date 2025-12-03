#include "Zoo.h"
#include <iostream>
#include <algorithm>
#include "KnnDouble.h"
#include "KnnString.h"
#include <map>
using namespace std;
Zoo::Zoo():name("Unnamed Zoo"){}
Zoo::Zoo(string name):name(name){}
Zoo::Zoo(const Zoo &z,vector<Animal*> animals):name(z.name),animals(animals){}
void Zoo::addAnimal(Animal* animal){
    if(animals.size() < MAX_CAPACITY){
        auto it = lower_bound(animals.begin(), animals.end(), animal,
                              [](Animal* a, Animal* b){
                                  return a->getNom() < b->getNom();
                              });
        animals.insert(it, animal);
    }
    else{
        cout << "Zoo has reached its maximum capacity of animals." << endl;
    }
}

void Zoo::setName(string name){
    this->name=name;
}
string Zoo::getName(){
    return name;
}
void Zoo::listAnimals(){
    for(auto animal:animals){
        animal->printInfo();
        cout<<endl;
    }
}

int Zoo::searchAnimalByName(const string& name){
    for(size_t i=0;i<animals.size();i++){
        if(animals[i]->getNom()==name){
            return i;
        }
    }
    return -1;
}
void Zoo::removeAnimalByName(const string& name){
    int index=searchAnimalByName(name);
    if(index!=-1){
        animals.erase(animals.begin()+index);
        cout<<"Animal "<<name<<" has been removed from the zoo."<<endl;
    }
    else{
        cout<<"Animal "<<name<<" not found in the zoo."<<endl;
    }
}
double Zoo::averageAgeForType(const string& type){
    double totalAge = 0.0;
    int count = 0;
    for(auto animal : animals){
        if(animal->getType() == type){
            totalAge += animal->getAge();
            count++;
        }
    }
    if(count == 0) return 0.0;
    return totalAge / count;
}


string Zoo::predictTypeWithKnn(Animal& targetAnimal, int k, string& typeInfo) {
    vector<int> neighbors;

    if (typeInfo == "numerical") {
        vector<pair<double,double>> trainData;
        pair<double,double> targetPoint = {
            targetAnimal.getWeight(),
            targetAnimal.getHeight()
        };

        for (auto* a : animals) {
            trainData.push_back({
                a->getWeight(),
                a->getHeight()
            });
        }

        KnnDouble knn(k);
        neighbors = knn.findNearestNeighbours(trainData, targetPoint);
    }
    else if (typeInfo == "categorical") {
        vector<vector<string>> trainData;
        vector<string> targetVec = {
            targetAnimal.getColor(),
            targetAnimal.getDiet(),
            targetAnimal.getHabitat(),
            targetAnimal.getSounds()
        };

        for (auto* a : animals) {
            trainData.push_back({
                a->getColor(),
                a->getDiet(),
                a->getHabitat(),
                a->getSounds()
            });
        }

        KnnString knn(k);
        neighbors = knn.findNearestNeighbours(trainData, targetVec);
    }

    map<string,int> votes;

    for (int idx : neighbors) {
        Animal* a = animals[idx];
        string typeLabel = a->getType();
        votes[typeLabel]++;
    }

    string predictedType;
    int maxVotes = 0;

    for (auto& [label, count] : votes) {
        if (count > maxVotes) {
            maxVotes = count;
            predictedType = label;
        }
    }

    return predictedType;
}
