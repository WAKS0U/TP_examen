#ifndef MAMMAL_H
#define MAMMAL_H
#include "Animal.h"
#include <string>
using namespace std;
class Mammal:public Animal{
    private:
        string furColor;
    public:
        Mammal(string nom,string color,string diet,string habitat,string sounds,bool isPet,int age,double weight,double height,string furColor);
        Mammal();
        Mammal(const Mammal &m);
        string getFurColor();
        void setFurColor(string furColor);
        void printInfo() override;
        string getType() const override { return "Mammal"; }

};
#endif