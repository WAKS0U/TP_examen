#include "Bird.h"
#include <iostream>
using namespace std;
Bird::Bird(string nom,string color,string diet,string habitat,string sounds,bool isPet,int age,double weight,double height,double wingSpan)
:Animal(nom,color,diet,habitat,sounds,isPet,age,weight,height),wingSpan(wingSpan){}
Bird::Bird():Animal(),wingSpan(0.0){}
Bird::Bird(const Bird &b):Animal(b),wingSpan(b.wingSpan){}
double Bird::getWingSpan(){
    return wingSpan;
}
void Bird::setWingSpan(double wingSpan){
    this->wingSpan=wingSpan;
}
void Bird::printInfo(){
    cout<<"Animal of type Bird:"<<endl;
    cout<<"Name: "<<getNom()<<endl;
    cout<<"Color: "<<getColor()<<endl;
    cout<<"Wing Span: "<<getWingSpan()<<" cm"<<endl;
    cout<<"Diet: "<<getDiet()<<endl;
    cout<<"Habitat: "<<getHabitat()<<endl;
    cout<<"Age: "<<getAge()<<"'s old"<<endl;
    cout<<"This animal is ";
    if(getIsPet()){
        cout<<"a pet"<<endl;
    }
    else{
        cout<<"not a pet"<<endl;
    }
    cout<<"Weight: "<<getWeight()<<"kg"<<endl;
    cout<<"Height: "<<getHeight()<<"cm"<<endl;
}