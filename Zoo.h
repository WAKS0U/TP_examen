#ifndef ZOO_H
#define ZOO_H
#include <vector>
#include "Animal.h"
using namespace std;
class Zoo {
    private:
        string name;
        static const int MAX_CAPACITY = 100;
        vector<Animal*> animals;
    public:
        Zoo();
        Zoo(string name);
        Zoo(const Zoo &z,vector<Animal*> animals);
        void addAnimal(Animal* animal);
        void setName(string name);
        string getName();
        void listAnimals();
        void addAnimal(const Zoo &z,Animal* animal);
        int searchAnimalByName(const string& name);
        void removeAnimalByName(const string& name);
        double averageAgeForType(const string& type);
        string predictTypeWithKnn(Animal& ,int k,string&);
};
#endif