#ifndef ANIMAL_H
#define ANIMAL_H
#include <string>
using namespace std;
class Animal {
    private:
        string nom;
        string color;
        string diet;
        string habitat;
        string sounds;
        bool isPet;
        int age;
        double weight;
        double height;
    public:
        Animal(string nom,string color,string diet,string habitat,string sounds,bool isPet,int age,double weight,double height);
        Animal();
        Animal(const Animal &a);
        string getNom();
        string getColor();
        string getDiet();
        string getHabitat();
        string getSounds();
        bool getIsPet();
        int getAge();
        double getWeight();
        double getHeight();
        void setNom(string nom);
        void setColor(string color);
        void setDiet(string diet);
        void setHabitat(string habitat);
        void setSounds(string sounds);
        void setIsPet(bool isPet);
        void setAge(int age);
        void setWeight(double weight);
        void setHeight(double height);
        void make_sound();
        virtual void printInfo();
        virtual string getType() const = 0;

};
#endif