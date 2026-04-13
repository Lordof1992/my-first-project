#include <iostream>

using namespace std;

class Animal
{
public:
    void DoesNothing()
    {
        cout << endl << "Animal does nothing" << endl;
    }
};

class Cat : public Animal
{
public:
    void Lick()
    {
        cout << endl << "Cat licks" << endl;
    }
};

int main()
{
    Cat cat;
    Animal* animalptr = static_cast<Animal*>(&cat);

    animalptr -> DoesNothing();

    
}