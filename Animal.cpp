#include "Animal.h"
#include <iostream>
using namespace std;
Animal::Animal(string nom,string color,string diet,string habitat,string sounds,bool isPet,int age,double weight,double height):nom(nom),
color(color),diet(diet),habitat(habitat),sounds(sounds),isPet(isPet),age(age),weight(weight),height(height){}

Animal::Animal():nom(""),color(""),diet(""),habitat(""),sounds(""),isPet(false),age(0),weight(0.0),height(0.0){}

Animal::Animal(const Animal &a):nom(a.nom),color(a.color),diet(a.diet),habitat(a.habitat),sounds(a.sounds),isPet(a.isPet),age(a.age),weight(a.weight),height(a.height){}

string Animal::getNom(){
    return nom;
}
string Animal::getColor(){
    return color;
}
string Animal::getDiet(){
    return diet;
}
string Animal::getHabitat(){
    return habitat;
}
string Animal::getSounds(){
    return sounds;
}
bool Animal::getIsPet(){
    return isPet;
}
int Animal::getAge(){
    return age;
}
double Animal::getWeight(){
    return weight;
}
double Animal::getHeight(){
    return height;
}
void Animal::setNom(string nom){
    this->nom=nom;
}
void Animal::setColor(string color){
    this->color=color;
}
void Animal::setDiet(string diet){
    this->diet=diet;
}
void Animal::setHabitat(string habitat){
    this->habitat=habitat;
}
void Animal::setSounds(string sounds){
    this->sounds=sounds;
}
void Animal::setIsPet(bool isPet){
    this->isPet=isPet;
}
void Animal::setAge(int age){
    this->age=age;
}
void Animal::setWeight(double weight){
    this->weight=weight;
}
void Animal::setHeight(double height){
    this->height=height;
}
void Animal::make_sound(){
    cout<<sounds<<endl;
}
void Animal::printInfo(){
    cout<<"Animal of unknown type:"<<endl;
    cout<<"Name: "+nom<<endl;
    cout<<"Color: "+color<<endl;
    cout<<"Diet: "+diet<<endl;
    cout<<"Habitat: "+habitat<<endl;
    cout<<"Age: "<<age<<"'s old"<<endl;
    cout<<"This animal is ";
    if(isPet){
        cout<<"a pet"<<endl;
    }
    else{
        cout<<"not a pet"<<endl;
    }
    cout<<"Weight: "<<weight<<"kg"<<endl;
    cout<<"Height: "<<height<<"cm"<<endl;
}
