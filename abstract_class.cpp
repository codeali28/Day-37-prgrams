// Abstract class example
#include<iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0;   // pure virtual function
};

class Rectangle : public Shape
{
public:
    int l = 5, w = 3;

    void area()
    {
        cout<<"Area: "<<l*w;
    }
};

int main()
{
    Rectangle r;
    r.area();
    return 0;
}