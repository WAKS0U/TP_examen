#include "Mammal.h"
#include <iostream>
using namespace std;

Mammal::Mammal(string nom,string color,string diet,string habitat,string sounds,bool isPet,int age,double weight,double height,string furColor)
:Animal(nom,color,diet,habitat,sounds,isPet,age,weight,height),furColor(furColor){}

Mammal::Mammal():Animal(),furColor(""){}

Mammal::Mammal(const Mammal &m):Animal(m),furColor(m.furColor){}
string Mammal::getFurColor(){
    return furColor;
}
void Mammal::setFurColor(string furColor){
    this->furColor=furColor;
}
void Mammal::printInfo(){
    cout<<"Animal of type Mammal:"<<endl;
    cout<<"Name: "<<getNom()<<endl;
    cout<<"Color: "<<getColor()<<endl;
    cout<<"Fur Color: "<<getFurColor()<<endl;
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