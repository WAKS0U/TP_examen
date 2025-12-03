#ifndef BIRD_H
#define BIRD_H
#include "Animal.h"
#include <string>
using namespace std;
class Bird:public Animal{
    private:
        double wingSpan;
    public:
        Bird(string nom,string color,string diet,string habitat,string sounds,bool isPet,int age,double weight,double height,double wingSpan);
        Bird();
        Bird(const Bird &b);
        double getWingSpan();
        void setWingSpan(double wingSpan);
        void printInfo() override;
        string getType() const override { return "Bird"; }

};
#endif