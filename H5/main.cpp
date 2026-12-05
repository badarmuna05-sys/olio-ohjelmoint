#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    // Osoitin

    int a = 5;

    cout << "a:n arvo on: " << a
         << " ja osoite on: " << &a << endl;

    int *pointerA = &a;

    cout << "Pointerin osoittama osoite on: "
         << pointerA << endl;

    cout << "Pointerin osoittaman muistipaikan arvo on: "
         << *pointerA << endl;

    cout << endl;


    // Referenssi

    int &refA = a;

    cout << "refA osoittaa osoitteeseen on: "
         << &refA << endl;

    cout << "refA:n osoittaman muistipaikan arvo on: "
         << refA << endl;

    cout << endl;

    int b = 6;

    pointerA = &b;

    cout << "Pointer siirretty muuttujaan b" << endl;
    cout << "pointerA arvo: " << *pointerA << endl;

    cout << endl;


    // ClassA1

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);

    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: "
         << objB.getInfo()
         << endl;

    cout << "objA1: "
         << objA1.getBInfo()
         << endl;

    cout << endl;


    // ClassA2

    ClassB &refB = objB;

    ClassA2 objA2(refB);

    objA2.setBinfo("Olion Arg asettama info");

    cout << "objB: "
         << objB.getInfo()
         << endl;

    cout << "objA2: "
         << objA2.getBInfo()
         << endl;

    return 0;
}
