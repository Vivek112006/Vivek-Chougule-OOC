// C++ program to show unary operator overloading
#include <iostream>
using namespace std;
class Distance {
public:
int feet, inch;

Distance(int f, int i)
{
this->feet = f;
this->inch = i;
}

void operator-()
{
feet--;
inch--;
cout << "\nFeet & Inches(Decrement): " <<
feet << "'" << inch;
}
};

int main()
{
    cout << "Name - Vivek Chougule" << endl;
    cout << "Div  - B" << endl;
    cout << "Roll No - 69" << endl;
    cout << "---------------------------" << endl << endl;
Distance d1(8, 9);

-d1;
return 0;
}