#include <iostream>
#include <string>
using std::endl;
using std::cout;
using std::string;



/* Troxel Orboine
   2301010594
   2026-02-01
   Question 3. Animal& Reptile
   teacher: Doron.Williams
*/

// Base Class
class Animal {
    protected:
        int size;
        int height;
        string name;
        bool isMammal;

    public:
        // Constructor
        Animal()
        {
            size = 1;
            height = 1;
            name = "Unknown";
            isMammal = true;
        }

        // Speak
        virtual void speak()
        {
            cout << "Animal sounds generic." << endl;
        }

        // Move
        virtual void move()
        {
            cout << "Animal goes generically." << endl;
        }

        // Set attributes
        virtual void setAttributes(int s, int h, string n, bool m)
        {
            size = s;
            height = h;
            name = n;
            isMammal = m;
        }

        // Display info
        void displayInfo()
        {
            cout << "Name: " << name << endl;
            cout << "Size: " << size << endl;
            cout << "Height: " << height << endl;
            
            if (isMammal == true)
            {
                cout << "Classification: Mammal" << endl;
            }
            else
            {
                cout << "Classification: Non-mammal" << endl;
            }
        }
};

// Derived Class
class Reptile : public Animal {
    public:
        // Constructor
        Reptile()
        {
            isMammal = false;
        }

        // Override Speak
        void speak() override
        {
            cout << "Reptile hisses." << endl;
        }

        // Override Move
        void move() override
        {
            cout << "Reptile crawls." << endl;
        }

        // Override Set attributes
        void setAttributes(int s, int h, string n, bool m) override
        {
            if (m == true)
            {
                cout << "Error: A reptile cannot be classified as a mammal." << endl;
            }
            else
            {
                size = s;
                height = h;
                name = n;
                isMammal = m;
            }
        }
};

int main()
{
    // Testing Animal
    cout << "--- Testing Animal ---" << endl;
    Animal myAnimal;
    myAnimal.setAttributes(5, 3, "Dog", true);
    myAnimal.displayInfo();
    myAnimal.speak();
    myAnimal.move();

    cout << "\n--- Testing Reptile ---" << endl;
    Reptile myReptile;
    myReptile.setAttributes(2, 1, "Snake", false);
    myReptile.displayInfo();
    myReptile.speak();
    myReptile.move();

    cout << "\n Testing invalid mammal status for Reptile " << endl;
    myReptile.setAttributes(2, 1, "Lizard", true);

    return 0;
}