#pragma once
#include <iostream>
using namespace std;
class InteradorClass{
public:
     virtual bool haySiguiente() = 0;
     virtual string siguiente() = 0;
     virtual ~InteradorClass() {}
};

