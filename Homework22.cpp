#include <iostream>
#include "Array.h"

int main()
{
    int arr[5];
    Array* a = new Array(arr, 5);
    std::cout << "Size = " << a->getSize() << std::endl;
    a->setElement(10, 0);
    a->setElement(20, 1);
    a->setElement(30, 2);
    a->setElement(40, 3);
    a->setElement(50, 4);
    a->print();
    std::cout << "Min = " << a->findMin() << std::endl;
    std::cout << "Max = " << a->findMax() << std::endl;
    a->changeSize(10);
    a->print();
    std::cout << "Size = " << a->getSize() << std::endl;
    a->changeSize(2);
    a->print();
    std::cout << "Size = " << a->getSize() << std::endl;
}

