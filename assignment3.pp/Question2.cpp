#include <iostream>

using std::endl;
using std::cout;


/* Troxel Orboine
   2301010594
   2026/02/12
   Question2 -Converter
   teacher: Doron.Williams
*/

class Converter {
    private:
        float value;

    public:
        // Default constructor
        Converter()
        {
            value = 1.0;
        }

        // Parameterized constructor
        Converter(float val)
        {
            value = val;
        }

        // USD to JMD
        void usdToJmd()
        {
            cout << value << " USD is " << (value * 137.83) << " JMD" << endl;
        }

        // Miles to Kilometers
        void milesToKilometers()
        {
            cout << value << " Miles is " << (value * 1.609) << " Kilometers" << endl;
        }

        // Fahrenheit to Celsius
        void fahrenheitToCelsius()
        {
            cout << value << " Fahrenheit = " << ((value - 32) * 5.0 / 9.0) << " Celsius" << endl;
        }

        // Pounds to Kilograms
        void poundsToKilograms()
        {
            cout << value << " Pounds = " << (value / 2.205) << " Kilograms" << endl;
        }

        // Gallons to Litres
        void gallonsToLitres()
        {
            cout << value << " Gallons = " << (value * 3.785) << " Litres" << endl;
        }
};

int main()
{
    Converter c1;
    Converter c2(250.0);

    cout << "Testing default constructor:" << endl;
    c1.usdToJmd();

    cout << "\nTesting parameterized constructor:" << endl;
    c2.milesToKilometers();
    c2.fahrenheitToCelsius();
    c2.poundsToKilograms();
    c2.gallonsToLitres();

    return 0;
}