#ifndef CLASSA2_H
#define CLASSA2_H
#include "classb.h"
#include <string>

class ClassA2
{
private:
    ClassB &refB;

public:
    ClassA2(ClassB &);
    std::string getBInfo();
    void setBinfo(std::string);
};

#endif // CLASSA2_H
