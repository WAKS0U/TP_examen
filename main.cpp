#include <iostream>
#include "Zoo.h"
#include "Mammal.h"
#include "Bird.h"
#include "Reptile.h"

using namespace std;

int main() {

    Zoo zoo("AI Zoo");

  
    Animal* a1 = new Mammal("Lion", "Yellow", "Carnivore", "Savannah", "Roar", false, 5, 190.0, 120.0, "Golden");
    Animal* a2 = new Mammal("Dog", "Brown", "Omnivore", "Domestic", "Bark", true, 3, 30.0, 50.0, "Brown");
    Animal* a3 = new Bird("Parrot", "Green", "Herbivore", "Jungle", "Squawk", true, 2, 1.5, 20.0, 35.0);
    Animal* a4 = new Reptile("Snake", "Black", "Carnivore", "Desert", "Hiss", false, 4, 4.0, 5.0, "Smooth");
    Animal* a5 = new Bird("Eagle", "Brown", "Carnivore", "Mountains", "Screech", false, 6, 6.0, 40.0, 200.0);

  
    zoo.addAnimal(a1);
    zoo.addAnimal(a2);
    zoo.addAnimal(a3);
    zoo.addAnimal(a4);
    zoo.addAnimal(a5);

    zoo.listAnimals();
    cout << "Age moyen des Mammal = " 
         << zoo.averageAgeForType("Mammal") << endl;

    cout << "Age moyen des Bird = " 
         << zoo.averageAgeForType("Bird") << endl;

    cout << "Age moyen des Reptile = " 
         << zoo.averageAgeForType("Reptile") << endl;
    cout << "Index of Dog in the zoo: " << zoo.searchAnimalByName("Dog") << endl;
     
    zoo.removeAnimalByName("Dog");

    cout << "\nListe après suppression :" << endl;
    zoo.listAnimals();
   
    Mammal unknown("Unknown", "Brown", "?", "?", "?", false, 4, 28.0, 48.0, "Brown");
    string typeInfo1 = "numerical"; 
    string predictedNum = zoo.predictTypeWithKnn(unknown, 3, typeInfo1);
    cout << "Predicted type (numerical): " << predictedNum << endl;
    string typeInfo2 = "categorical";
    string predictedCat = zoo.predictTypeWithKnn(unknown, 3, typeInfo2);
    cout << "Predicted type (categorical): " << predictedCat << endl;

    delete a1;
    delete a2;
    delete a3;
    delete a4;
    delete a5;

    return 0;
}
