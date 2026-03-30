// Interface example using abstract class

#include<iostream>
using namespace std;

class Payment
{
public:
    virtual void pay() = 0;
};

class JazzCash : public Payment
{
public:
    void pay()
    {
        cout<<"Payment via JazzCash"<<endl;
    }
};

class EasyPaisa : public Payment
{
public:
    void pay()
    {
        cout<<"Payment via EasyPaisa"<<endl;
    }
};

class CreditCard : public Payment
{
public:
    void pay()
    {
        cout<<"Payment via Credit Card"<<endl;
    }
};

int main()
{
    Payment *p;

    JazzCash j;
    EasyPaisa e;
    CreditCard c;

    p = &j;
    p->pay();

    p = &e;
    p->pay();

    p = &c;
    p->pay();

    return 0;
}