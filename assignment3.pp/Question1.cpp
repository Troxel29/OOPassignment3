#include <iostream>

using std::endl;
using std::cout;
/* Troxel Orboine
   2301010594
   2026-02-
   Question 1 - Rectangle
   teacher: Doron.Williams*/


class Rectangle {
    private:
        float length;
        float height;

    public:
        // Default constructor
        Rectangle()
        {
            length = 5.0;
            height = 5.0;
        }

        // Set length
        void setLength(float LEN)
        {
            if (LEN > 0)
            {
                length = LEN;
            }
            else
            {
                cout << "Error, Length must be > than zero(0)." << endl;
            }
        }

        // Set height
        void setHeight(float H)
        {
            if (H > 0)
            {
                height = H;
            }
            else
            {
                cout << "Error: Height must be greater than zero." << endl;
            }
        }

        // Get length
        float GetLength()
        {
            return length;
        }

        // Get height
        float GetHeight()
        {
            return height;
        }

        // Calculate area
        float CalculateArea()
        {
            return length * height;
        }

        // Calculate perimeter
        float CalculatePerimeter()
        {
            return 2 * (length + height);
        }
};

int main()
{
    Rectangle myRectangle;

    myRectangle.setLength(10.0);
    myRectangle.setHeight(5.0);

    cout << "Rectangle Area: " << myRectangle.CalculateArea() << endl;
    cout << "Rectangle Perimeter: " << myRectangle.CalculatePerimeter() << endl;

    cout << "Testing invalid dimensions:" << endl;
    myRectangle.setLength(-2.0);

    return 0;
}