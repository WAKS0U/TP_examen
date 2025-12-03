#include "Reptile.h"
#include <iostream>
using namespace std;
Reptile::Reptile(string nom,string color,string diet,string habitat,string sounds,bool isPet,int age,double weight,double height,string scalePattern)
:Animal(nom,color,diet,habitat,sounds,isPet,age,weight,height),scalePattern(scalePattern){}
Reptile::Reptile():Animal(),scalePattern(""){}
Reptile::Reptile(const Reptile &r):Animal(r),scalePattern(r.scalePattern){}
string Reptile::getScalePattern(){
    return scalePattern;
}
void Reptile::setScalePattern(string scalePattern){
    this->scalePattern=scalePattern;
}
void Reptile::printInfo(){
    cout<<"Animal of type Reptile:"<<endl;
    cout<<"Name: "<<getNom()<<endl;
    cout<<"Color: "<<getColor()<<endl;
    cout<<"Scale Pattern: "<<getScalePattern()<<endl;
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