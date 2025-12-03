#ifndef REPTILE_H
#define REPTILE_H
#include "Animal.h"
#include <string>
using namespace std;
class Reptile:public Animal{
    private:
        string scalePattern;
    public:
        Reptile(string nom,string color,string diet,string habitat,string sounds,bool isPet,int age,double weight,double height,string scalePattern);
        Reptile();
        Reptile(const Reptile &r);
        string getScalePattern();
        void setScalePattern(string scalePattern);
        void printInfo() override;
        string getType() const override { return "Reptile"; }
};
#endif